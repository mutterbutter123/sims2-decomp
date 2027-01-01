// Assignment of cRZAutoRefCount: takes the new reference before it drops the old one.
// Include this instead of cRZAutoRefCount.h where the game's code has the assignment inline.
#pragma once

#include "cRZAutoRefCount.h"

template <class T>
inline cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}
