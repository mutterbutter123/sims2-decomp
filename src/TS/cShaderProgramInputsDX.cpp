// nGZGraphic4::cShaderProgramInputsDX: the constants and samplers a shader program takes, looked up by name.
#include <algorithm>
#include <string>
#include <utility>
#include <vector>

#include "IGZUnknown.h"

// guess: member, type and method names are inferred from the code.

namespace nGZGraphic4 {

struct cShaderConstant {  // guess
    int mUnknown00;  // guess
    int mUnknown04;  // guess
    int mUnknown08;  // guess
    int mUnknown0c;  // guess
    int mUnknown10;  // guess
    int mUnknown14;  // guess
    int mUnknown18;  // guess
    int mUnknown1c;  // guess
    int mUnknown20;  // guess
    int mUnknown24;  // guess
    int mUnknown28;  // guess
};

struct cShaderSampler {  // guess
    cShaderSampler() : mUnknown00(0), mUnknown04(0), mUnknown08(0) {}

    int mUnknown00;  // guess
    int mUnknown04;  // guess
    int mUnknown08;  // guess
};

struct cConstantRecord {  // guess
    cShaderConstant mConstant;  // guess
    std::string mName;          // guess
};

struct cSamplerRecord {  // guess
    cShaderSampler mSampler;  // guess
    std::string mName;        // guess
};

struct cByName {  // guess
    template <class T>
    bool operator()(const T& record, const char* name) const { return record.mName.compare(name) < 0; }
    template <class T>
    bool operator()(const char* name, const T& record) const { return record.mName.compare(name) > 0; }
};

class cShaderProgramInputsDX : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Inputs03();
    virtual cShaderConstant GetConstant(const char* name);  // guess
    virtual cShaderConstant GetConstantAt(int index);       // guess
    virtual void Inputs06();
    virtual cShaderSampler GetSampler(const char* name);  // guess
    virtual void Inputs08();
    virtual ~cShaderProgramInputsDX();

    uint32 mRefCount;                        // guess
    std::vector<cConstantRecord> mConstants;  // guess
    std::vector<cSamplerRecord> mSamplers;    // guess
};

cShaderConstant cShaderProgramInputsDX::GetConstantAt(int index) {
    return mConstants[index].mConstant;
}

cShaderSampler cShaderProgramInputsDX::GetSampler(const char* name) {
    std::pair<std::vector<cSamplerRecord>::iterator, std::vector<cSamplerRecord>::iterator> range =
        std::equal_range(mSamplers.begin(), mSamplers.end(), name, cByName());
    if (range.first == range.second) return cShaderSampler();
    return range.first->mSampler;
}

}  // namespace nGZGraphic4
