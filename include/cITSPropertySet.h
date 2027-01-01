// A set of named properties and the property values it stores.
#pragma once

#include <string>

#include "cRZAllocator.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: member and method names here are inferred from behaviour.

class cRZAllocString : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZAllocString() {}
    // Not matching yet
    cRZAllocString(const char* text) { assign(text); }
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {
public:
    cVariantBool(bool value = false) : mValue(value) {}

    bool mValue;
};

class cPropertyUint32 : public cITSProperty {
public:
    cPropertyUint32(uint32 value = 0) : mValue(value) {}

    uint32 mValue;
};

class cPropertyFloat32 : public cITSProperty {
public:
    cPropertyFloat32(float value = 0.0f) : mValue(value) {}

    float mValue;
};

class cPropertyString : public cITSProperty {  // guess
public:
    cPropertyString(cIGZString* value = 0) : mValue(value) {}
    cPropertyString(const char* value);

    cRZAutoRefCount<cIGZString> mValue;
};

class cITSPropertySet : public cIGZUnknown {  // guess
public:
    virtual void SetProperty(const cRZAllocString& name, const cITSProperty& property);  // guess
    virtual void P04(); virtual void P05(); virtual void P06(); virtual void P07(); virtual void P08();
    virtual bool GetProperty(const cRZAllocString& name, cITSProperty& property);  // guess
};
