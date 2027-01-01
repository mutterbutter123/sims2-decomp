// cMorphRecord: one entry of the body part morph undo and redo stacks.
#include <string>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

namespace nTSCASCore {

struct cMorphName {  // guess
    cRZString mFirst;   // guess
    cRZString mSecond;  // guess
    int mValue;         // guess
};

struct cMorphRecord {  // guess
    cMorphRecord(const cRZString& name, int first, int second, float value);         // guess
    cMorphRecord(const char* name, int type, int unknown, float value, float last);  // guess
    cMorphRecord(const cMorphRecord& other);                                       // guess
    ~cMorphRecord();                                                               // guess

    int mType;                      // guess
    short mUnknown04;               // guess
    short mUnknown06;               // guess
    int mUnknown08;                 // guess
    float mValue;                   // guess
    std::vector<cMorphName> mNames;  // guess
    float mUnknown1c;               // guess
    cRZString mName;                // guess
};

cMorphRecord::cMorphRecord(const char* name, int type, int unknown, float value, float last)
    : mType(type), mUnknown04(0), mUnknown06(0), mUnknown08(unknown), mValue(value), mUnknown1c(last), mName(name) {}

cMorphRecord::~cMorphRecord() {}

}  // namespace nTSCASCore
