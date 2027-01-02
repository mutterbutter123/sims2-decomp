# Matching notes

What we have learned about turning this game's machine code back into C++ that compiles to the same bytes. These are observations about Microsoft C++ 14.40 with this project's profiles, not guarantees.

## Classes and virtual tables

- Declare the whole virtual table in order, with placeholders for unknown methods. Give every class unique placeholder names, or they override the base's.
- Overloads with the same name are grouped together in the table, in reverse order of declaration. If that breaks the order, give one a distinct name marked `// guess`.
- When a derived class adds overloads of an inherited virtual, declare them after the destructor and without `using`.
- A class reached at offset N is a second base. Take base classes from the game's type information; don't invent them.
- Tiny `sub ecx, N; jmp` functions are adjustor thunks. They appear only if the override and a constructor are defined in the same file. `ts2.py add` records them for you.
- `??_G` functions come from a declared virtual destructor. If one stores table pointers, the destructor must also be defined.
- Virtual call through a second base: `static_cast<Base*>(this)->F()` adds a null check. An inline `Base& AsBase() { return *this; }` doesn't.
- `return p && p->F();` with `mov eax, [eax+N]; jmp eax` means the function and its target both return `bool`.
- No `mov al, 1` before `ret` means the function is `void`, or returns the result of its last call.

## QueryInterface

- Give id 1 its own case with a cast to `IGZUnknown*`.
- Two identical bodies in a row are usually two separate `if` blocks, not `||` or a shared case.

## Conditions and return values

- `if (a > b) return false;` and `a <= b` swap the operands. `this != F()` and `F() != this` differ too.
- `return x ? true : false;`, `return x != 0;` and `if (x) return true; return false;` can all compile differently.
- `member = ok ? a : b` gives a conditional move; `if`/`else` gives a branch. If two registers are swapped around a conditional move, invert the condition.
- `x = a - b + 1; if (x < 0) x = 0;` differs from `std::max`. `std::min(a, b)`, `std::min(b, a)` and an `if` clamp all differ.
- `if (a < 0) a = 0; if (a > 0) ...` differs from `else if`.
- A switch that starts with `sub eax, 0` has an explicit `case 0:` merged with `default:`.
- When a value is tested after a destructor runs, write `return x->good() ? true : false;`.

## Registers and stack

- Wrong integer types are a common cause of swapped registers. The game uses `long` a lot. `movzx ecx, ax; test cx, cx` is a `uint16` local passed to a `uint16` parameter.
- A table loaded after an inner call means that call's result was stored in a local first.
- The game uses more stack than yours: use early returns and declare locals at function scope. Less: put them in a narrower block, where they can reuse the slot of a parameter that is no longer needed.
- `Job& job = *it;` as the first line of a loop body, or declaring an iterator before assigning it, often fixes swapped registers.
- `mov eax, [m]; ...; mov [m], eax` where yours has `add [m], reg` means the function returns the new value.
- `cmp` against a register loaded before a call: the member is read through an inline getter or conversion operator.
- If the game keeps values in registers across a call to a small helper, the helper's body is in the same file.

## Size-optimised code (`/O1`)

- There is no padding between functions, so an entry in the function list can contain two of them. If the code continues after a final `ret` or `jmp` that nothing jumps past, write them separately. `work.py test` prints a note when this happens.
- The compiler merges common starts and ends of branches itself. Write each branch out in full.
- `lea reg, [this+member]` is often the compiler sharing an address. Use plain member accesses instead of adding references.
- `xorps` and `movups` zeroing comes from default member initialisers or an array initialiser. `= {}` gives `stosd`.

## Containers

- Use real standard containers. Never copy their classes or imitate them with your own structs.
- Parts of the game were built with `/Ob1`, where the compiler inlines only functions marked `inline` or written inside the class. Try `--profile cpp_ob1` if the game calls a small function of the same file that yours inlines, or if `new cRZString("more than 15 characters")` has its allocation written out. If a switch loses a recorded match, a small helper in that file may need `inline`.
- The compiler decides per file whether container helpers are inlined. If the game calls one that yours inlines, another real function using the same container type is probably missing from the file. Write that function; don't invent a stand-in.
- Range-based `for`, an `it, end` pair and calling `end()` each time give different registers. Choose by where the game keeps the end pointer.
- `push_back` or map insertion that calls `AddRef` means the elements are smart pointers.
- Helpers at two different addresses mean two different element types.
- `for (size_t i = 0, n = list.size(); i < n; i++)` keeps the size in a register.
- Cancelling while looping is usually `m.erase(it++); else ++it;`.

## Smart pointers, locks and exceptions

- `fs:[0]` means a local or member has a destructor and the file was built with exceptions.
- Engine classes (`cGZ*`, `cRZ*`) were nearly all built without exceptions. Never add `noexcept` to remove a frame; use a `_noeh` profile.
- Destructors that call `__EH_prolog`: in the `cpp_size` profile a plain destructor sets up its exception frame inline. If the game's destructor calls `__EH_prolog` instead, declare and define it with `throw()`. It is allowed on destructors only, and only where the game has that call.
- `volatile` on one field: `mRefCount` of `nGZEvent::cAbstractBehaviorTypeT` is declared `volatile int`. The game's `AddRef` and `Release` of that template read the count from memory again after changing it, which a plain `int` doesn't reproduce. The count seems to be changed through the template's threading class (`cRefSingleThreaded` or `cRefMultiThreaded`), which accounts for one of the extra reads. It is allowed for that one declaration in `include/cAbstractBehaviorTypeT.h` and nowhere else; if another function reloads a value, look for a different cause.
- Returning from inside a smart pointer's scope adds an exception state compared with using a result variable.
- Engine locks match with a guard that has an `mbLocked` flag, plus early returns.
- `mov [local], eax` right after `operator new`, with no exception frame: the class has a user-written constructor.

## Dialogs and other windows (`src/TSUI`)

- Slot 8 of `cITSObjectDialog` runs the dialog. `Run` in `cTSWinProcSetMajorDialog.cpp` is a solved example. Slots 28, 29 and 30 are the steps before, after and during showing it. Centring is one `Move` call that asks for the main window again each time.
- Slot 6 binds the controls. `Bind` in `cTSWinProcGoOnVacationDialog.cpp` is a solved example: clear each text, then assign resource strings. Read the index bytes into locals first, in the game's order.
- In `a->GetTop() - b->GetTop()`, if the left pointer is loaded before the right call, both members are smart pointers.
- If a smart pointer member is loaded before the arguments of the call, copy it to a raw pointer local first.
- A register cleared again in the middle of a function is often a local set to 0 that a later call always uses.
- Two lookups that share one stack slot are one reused local.
- A clamp done with a conditional move is `std::max` or `std::min`, not an `if`.
- If a map's `operator[]` should be inlined but its iterator step shouldn't, the class also has a method that erases from that map.

## Constants, strings and floats

- Use the exact text of the game's strings. Paths under `C:\dev\sims2remaster` are the original `__FILE__` values.
- A zero loaded from memory with `movss` is a named variable, not a literal. Literals use `xorps`.
- Vector maths is usually loop-based: `for (int i = 0; i < N; i++) v[i] += o[i];`.
- Use `floor(float)` from `<cmath>`, not `floorf`.

## Names from other sources

- Mac symbol names include parameter types, but not return types. The order of methods in the Mac version tells you nothing about the order here.
- SimCity 4 interface names line up well by argument size. Near the end of a table they are often one slot off, and their return types can be wrong. Trust the code.

## Reading the test output

- `CONFLICT` means the bytes match but a name points to two addresses, so the source is still wrong. It doesn't count.
- If two functions of the same shape both fail, check that their addresses aren't swapped.

## When a match seems impossible

Check these before you decide that the compiler can't produce the game's code. Over 23,000 functions already match with it.

- **Wrong profile.** This is the most common cause. Try the other profiles in the [table](../CONTRIBUTING.md#match-a-function), above all `cpp_ob1` and `cpp_size_ob1`. Signs of a wrong one: a string or container helper is called in the game but inlined in yours, `__EH_prolog` appears on one side only, or whole functions use different registers.
- **A different type.** `std::string` or a container written out by hand rarely matches. Use the real one, and check its element type. A swap or copy that differs often means another member type.
- **A missing name.** A virtual table (`??_7`, `??_8`) or function without a recorded name doesn't prevent a match. `python tools/ts2.py add` takes the address from the game's code and records it.
- **A name that is already taken.** If `add` says "name already used at another address", one of the two is wrong. See which virtual table the function stores and which base destructor it calls. Report a wrong recorded name in an issue.
- **Wrong size.** If the function seems to start or end in the wrong place, report the boundary in an issue and choose another function.
- **An old copy.** "Lost match" errors, missing files and wrong boundaries often come from an outdated checkout. Merge current upstream main first, then look again.

If none of these helps after about five attempts, leave the function out. Say what differed, without copying disassembly.
