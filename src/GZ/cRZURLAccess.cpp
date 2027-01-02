#include "cRZString.h"

class cRZURL {
public:
    cRZURL(const cRZString& url);
    void ParseURL(const cRZString& url);  // guess
    const cRZString& GetPath() const;  // guess
    long GetProtocol() const;  // guess

    unsigned char mUnknown00;  // guess
    bool mParsed;  // guess
    long mUnknown04;  // guess
    cRZString mUnknown08;  // guess
    cRZString mUnknown28;  // guess
    cRZString mUnknown48;  // guess
    cRZString mUnknown68;  // guess
    cRZString mUnknown88;  // guess
    cRZString mUnknownA8;  // guess
    cRZString mUnknownC8;  // guess
    cRZString mUnknownE8;  // guess
    cRZString mUnknown108;  // guess
    long mUnknown128;  // guess
};

cRZURL::cRZURL(const cRZString& url)
    : mUnknown00(1),
      mParsed(false),
      mUnknown04(0),
      mUnknown08(url),
      mUnknown28(),
      mUnknown48(),
      mUnknown68(),
      mUnknown88(),
      mUnknownA8(),
      mUnknownC8(),
      mUnknownE8(),
      mUnknown108(),
      mUnknown128(0) {
}

const cRZString& cRZURL::GetPath() const {
    if (!mParsed) {
        const_cast<cRZURL*>(this)->ParseURL(cRZString(mUnknown08));
    }
    return mUnknownA8;
}

long cRZURL::GetProtocol() const {
    if (!mParsed) {
        const_cast<cRZURL*>(this)->ParseURL(cRZString(mUnknown08));
    }
    return mUnknown04;
}
