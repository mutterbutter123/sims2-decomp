// Helpers that act on a window's controls by ID.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cIGZWin.h"

class cIGZWinBtn : public cIGZUnknown {
public:
    virtual void Btn03();
    virtual void Btn04();
    virtual void Btn05();
    virtual bool ToggleOn();
    virtual bool ToggleOff();
    virtual bool IsChecked();  // guess
};

bool SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);

void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected) {
    uint32 end = first + count;
    for (uint32 id = first; id < end; id++) SetButtonEnabled(window, id, id == selected);
}

bool IsButtonState(cIGZWin* window, uint32 id) {
    cRZAutoRefCount<cIGZWinBtn> button;
    if (window->GetChildAsRecursive(id, 0x8810, (void**)button.AsPPObj())) return button->IsChecked();
    return false;
}

// Copies the child's caption.
bool RegisterNotification(cIGZWin* window, uint32 id, cIGZString* out) {
    cIGZWin* child = window->FindChildByID(id);
    if (child) {
        out->Copy(child->GetCaption());
        return true;
    }
    return false;
}

bool CheckWindowChild(cIGZWin* window, uint32 id) {
    cIGZWin* child = window->FindChildByID(id);
    if (child) return child->GetFlag(1);
    return false;
}

void HideControl(cIGZWin* window) {
    if (window) {
        bool flag = window->GetFlag(0x20);
        window->SetFlag(0x20, false);
        window->HideWindow();
        window->SetFlag(0x20, flag);
    }
}

bool SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled) {
    bool found = false;
    cRZAutoRefCount<cIGZWinBtn> button;
    if (window->GetChildAsRecursive(id, 0x8810, (void**)button.AsPPObj())) {
        if (enabled) button->ToggleOn();
        else button->ToggleOff();
        found = true;
    }
    return found;
}

bool SetWindowVisible(cIGZWin* window, uint32 id, bool visible) {
    cIGZWin* child = window->FindChildByID(id);
    if (child) {
        if (child->GetFlag(2) != visible) child->SetFlag(2, visible);
        return true;
    }
    return false;
}

bool SetButtonNotification(cIGZWin* window, uint32 id, cIGZWin* target) {
    cIGZWin* child = window->FindChildByID(id);
    if (child) {
        child->SetNotificationTarget(target);
        return true;
    }
    return false;
}

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, bool refresh) {
    cIGZWin* child = window->FindChildByID(id);
    if (child) {
        if (child->GetFlag(1) != value) {
            child->SetFlag(1, value);
            if (refresh) child->Invalidate();
        }
        return true;
    }
    return false;
}

void ShowControl(cIGZWin* window) {
    if (window) {
        bool flag = window->GetFlag(0x20);
        window->SetFlag(0x20, false);
        window->ShowWindow(true);
        window->SetFlag(0x20, flag);
    }
}
