// cFreshRecordReader is a copy of cGZDBRecordFile (same vtable, same layout).
// It is built with the cpp profile (/O2 /EHsc); the unit that uses it
// (src/GZ/cFreshPlayer.cpp) is recorded with cpp_size_noeh_fp, so the class
// lives in its own source file.
#include "IGZUnknown.h"

class cIGZString;
class cIGZPersistDBSerialRecord;

class cIGZFile : public cIGZUnknown {
public:
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual bool IsOpen();
    virtual bool Close();
    virtual uint32 Position();
    virtual uint32 Length();
    virtual bool SetLength(unsigned long length);
    virtual long SeekToBegin();
    virtual long SeekToEnd();
    virtual long SeekToRelativePosition(long offset);
    virtual long SeekToPosition(unsigned long position);
    virtual long Seek(long offset, long mode);
    virtual bool Read(void* buffer, unsigned long count);
    virtual bool ReadWithCount(void* buffer, unsigned long& count);
    virtual bool Write(const void* buffer, unsigned long count);
    virtual bool WriteWithCount(const void* buffer, unsigned long& count);
    virtual void File18();  // guess
    virtual void File19();  // guess
    virtual void File20();  // guess
    virtual void File21();  // guess
    virtual void File22();  // guess
    virtual void File23();  // guess
    virtual void File24();  // guess
    virtual const cIGZString* GetPath() const;
};

class cIGZDBSerialRecordAsIGZFile : public cIGZUnknown {
public:
    virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord* record);
    virtual void SerialFile04();  // guess
    virtual void SerialFile05();  // guess
};

class cFreshRecordReader : public cIGZDBSerialRecordAsIGZFile, public cIGZFile {
public:
    cFreshRecordReader(cIGZUnknown* record);
    ~cFreshRecordReader();  // non-virtual, like the game's

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord* record);

    virtual bool Close();
    virtual long SeekToBegin();
    virtual long SeekToEnd();
    virtual long SeekToRelativePosition(long offset);
    virtual long SeekToPosition(unsigned long position);
    virtual long Seek(long offset, long mode);
    virtual bool Read(void* buffer, unsigned long count);
    virtual bool Write(const void* buffer, unsigned long count);
    virtual bool WriteWithCount(const void* buffer, unsigned long& count);
    virtual const cIGZString* GetPath() const;

    uint32 mRefCount;       // 0x08  guess
    cIGZUnknown* mpRecord;  // 0x0c  guess
};

cFreshRecordReader::cFreshRecordReader(cIGZUnknown* record)
    : mRefCount(0), mpRecord(record) {
    if (record)
        record->AddRef();
}
