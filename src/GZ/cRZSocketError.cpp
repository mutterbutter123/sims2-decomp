// The game's cRZSocketError assignment operator is a plain memberwise copy of
// the two int fields (the vtable pointer at offset 0 is left untouched).
class cRZSocketError {
public:
    cRZSocketError& operator=(const cRZSocketError& other);
    virtual int Set(int code);  // guess
    virtual int Get();  // guess
    virtual void Report(void* target);  // guess

    int mCode;  // guess
    int mRaw;  // guess
};

cRZSocketError& cRZSocketError::operator=(const cRZSocketError& other) {
    mCode = other.mCode;
    mRaw = other.mRaw;
    return *this;
}
