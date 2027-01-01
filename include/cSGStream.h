#pragma once

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: the class name record a scene graph object writes ahead of its data, and the stream's method for it.
struct cResourceTypeInfo {  // guess
    cResourceTypeInfo(cRZString* name, uint32 id, uint32 version) : mName(name), mID(id), mVersion(version) {}

    cRZAutoRefCount<cRZString> mName;
    uint32 mID;
    uint32 mVersion;
};

// The reader and writer a scene graph object loads from and saves to. Slots, names and types are those of
// cIGZPersistReader and cIGZPersistWriter (src/GZ/cGZPersistBinaryReader.cpp, src/GZ/cGZPersistBinaryWriter.cpp).
class cSGReader : public cIGZUnknown {  // guess: the class name
public:
    virtual void Reader03();  // guess
    virtual bool SReadBool();
    virtual char SReadSint8();
    virtual unsigned char SReadUint8();
    virtual short SReadSint16();
    virtual unsigned short SReadUint16();
    virtual long SReadSint32();
    virtual uint32 SReadUint32();
    virtual float SReadFloat32();
    virtual double SReadFloat64();
    virtual void SReadBoolArray(bool* values, uint32 count);
    virtual void Reader14();  // guess
    virtual void Reader15();  // guess
    virtual void SReadSint16Array(short* values, uint32 count);
    virtual void SReadUint16Array(unsigned short* values, uint32 count);
    virtual void SReadSint32Array(long* values, uint32 count);
    virtual void SReadUint32Array(uint32* values, uint32 count);
    virtual void SReadFloat32Array(float* values, uint32 count);
    virtual void SReadFloat64Array(double* values, uint32 count);
    virtual void SReadString(cIGZString* value);
    virtual void SSkipBytes(uint32 count);
    virtual void SReadObject(uint32 riid, void** out);
    virtual void SReadObjectRef(uint32 riid, void** out);
    virtual cResourceTypeInfo ReadTypeInfo();
};

class cIGZPersistSerializable2;
class cIGZPersistSerializableReferent;

class cSGStream : public cIGZUnknown {  // guess: the class name
public:
    virtual void Writer03();  // guess
    virtual void SWriteBool(bool value);
    virtual void SWriteSint8(char value);
    virtual void SWriteUint8(unsigned char value);
    virtual void SWriteSint16(short value);
    virtual void SWriteUint16(unsigned short value);
    virtual void SWriteSint32(long value);
    virtual void SWriteUint32(uint32 value);
    virtual void SWriteFloat32(float value);
    virtual void SWriteFloat64(double value);
    virtual void SWriteBoolArray(const bool* values, uint32 count);
    virtual void SWriteSint8Array(const char* values, uint32 count);
    virtual void SWriteUint8Array(const unsigned char* values, uint32 count);
    virtual void SWriteSint16Array(const short* values, uint32 count);
    virtual void SWriteUint16Array(const unsigned short* values, uint32 count);
    virtual void SWriteSint32Array(const long* values, uint32 count);
    virtual void SWriteUint32Array(const uint32* values, uint32 count);
    virtual void SWriteFloat32Array(const float* values, uint32 count);
    virtual void SWriteFloat64Array(const double* values, uint32 count);
    virtual void SWriteRZCharArray(const char* values, uint32 count);
    // Overloads get their slots in reverse declaration order.
    virtual void SWriteString(const cIGZString* value);
    virtual void SWriteString(const char* value);
    virtual void SWriteObject(const cIGZPersistSerializable2* object);
    virtual void SWriteObjectRef(const cIGZPersistSerializableReferent* object);
    virtual void SWriteObjectRef(const cIGZUnknown* object);
    virtual void WriteTypeInfo(const cResourceTypeInfo& info);
};
