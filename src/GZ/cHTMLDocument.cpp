#include "cGZLegacyControl.h"
#include <algorithm>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual void Message13();
    virtual void* GetVoid2();  // guess
    virtual void Message15();
    virtual void Message16();
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void* GetVoid1();  // guess
};

class cTSWantMessage : public cIGZMessage2 {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x28];
};

template <class T>
class cHTMLRef {  // guess
public:
    cHTMLRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cHTMLRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Server04();
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);  // guess
    virtual void Server06();
    virtual void MessagePost(cIGZMessage2* message, cIGZMessageTarget2* target);  // guess
};

class cIGZWWWSystem : public cIGZUnknown {};  // guess

class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    virtual ~cRZCriticalSection();
    char mData[4];
};

class cMessageServerPtr {  // guess
public:
    cMessageServerPtr();
    ~cMessageServerPtr();
    cIGZMessageServer2* mPtr;  // guess
};

class cGZWinHTML {  // guess
public:
    void Refresh();  // guess
#define W(n) virtual void Win##n##0(); virtual void Win##n##1(); virtual void Win##n##2(); virtual void Win##n##3(); \
    virtual void Win##n##4(); virtual void Win##n##5(); virtual void Win##n##6(); virtual void Win##n##7(); \
    virtual void Win##n##8(); virtual void Win##n##9();
    virtual void Win00();
    virtual uint32 AddRef();
    virtual void Win02();
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    W(1) W(2) W(3) W(4) W(5) W(6) W(7) W(8) W(9)
#undef W
    virtual void Win100(); virtual void Win101(); virtual void Win102(); virtual void Win103(); virtual void Win104();
    virtual void Invalidate();  // guess
};

struct cHTMLTag {  // guess
    cHTMLTag() {}  // guess
    cHTMLTag(const cHTMLTag& other);
    cRZString mName;  // guess
    uint32 mUnknown20[4];  // guess
    bool mbUnknown30;  // guess
    bool mbUnknown31;  // guess
};

cHTMLTag::cHTMLTag(const cHTMLTag& other)
    : mName(other.mName) {
    mUnknown20[0] = other.mUnknown20[0];
    mUnknown20[1] = other.mUnknown20[1];
    mUnknown20[2] = other.mUnknown20[2];
    mUnknown20[3] = other.mUnknown20[3];
    mbUnknown30 = other.mbUnknown30;
    mbUnknown31 = other.mbUnknown31;
}

struct cHTMLAnchor {  // guess
    char mUnknown00[0x30];
    cIGZString* mName;  // guess
};

class cHTMLLayoutText;

class cHTMLLayoutRoot {  // guess
public:
    cHTMLLayoutRoot(long a, long b, long c);
    virtual ~cHTMLLayoutRoot();
    virtual void AddChild(cHTMLLayoutText* child);  // guess
    char mData[0x44];
};

class cHTMLDocument;

class cHTMLLayoutText {  // guess
public:
    cHTMLLayoutText(cHTMLDocument* document, cRZString& text, cHTMLTag& tag, uint32 unknown);
    char mData[0x70];
};

bool IsSpaceAt(const cRZString& text, unsigned long position);                    // guess
unsigned long NextPosition(const cRZString& text, unsigned long position);  // guess
uint32 GetNextCharacterLength(const char* text, uint32 length, int inputType);  // guess
bool IsSpaceCharacter(const char* text, int length);  // guess

class cIHTMLDocument : public cIGZUnknown {};  // guess

class cHTMLImageSource {  // guess
    virtual void ResourceHasBeenDownloaded(const void* job) = 0;
};

class cHTMLImageTarget;  // guess

struct cHTMLImageRequest {  // guess
    void* mImage;
    std::vector<cHTMLImageTarget*> mTargets;
    uint32 mRequest;
};

struct cHTMLAttributeHash {  // guess
    size_t operator()(const cRZString& name) const;
};

class cHTMLDocument : public cIHTMLDocument, public cIGZMessageTarget2, public cHTMLImageSource {
public:
    cHTMLDocument();
    virtual ~cHTMLDocument();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cRZString& GetBaseURL();
    virtual void SetBaseURL(const cRZString& url);
    virtual int GetFontSizeTable(unsigned long* sizes, int count);
    virtual void SetFontSizeTable(const unsigned long* sizes, int count);
    virtual bool Reparse();
    virtual void SetOriginalBaseURL(const cRZString& url);
    virtual bool Doc10();
    virtual bool ParseHTMLDocument();
    virtual bool ParseTextDocument();
    virtual void Doc13();
    virtual cHTMLAnchor* FindAnchor(const cIGZString& name);
    virtual void Doc15();
    virtual void SetLayoutValid(bool valid);
    virtual void Doc17();
    virtual void Doc18();
    virtual void InvalidateLayout();
    virtual void InvalidateVisual();
    virtual unsigned long GetColor21();
    virtual unsigned long GetColor22();
    virtual void Doc23();
    virtual void Doc24();
    virtual void Doc25();
    virtual void GetDefaultVariableWidthFontInfo(cRZString& name, unsigned long& size);
    virtual void GetDefaultFixedWidthFontInfo(cRZString& name, unsigned long& size);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void ResourceHasBeenDownloaded(const void* job);

    void AbortAllImageRequests();                // guess
    void Detach();                               // guess
    bool Init(cGZWinHTML* window, cIGZWWWSystem* www, const cRZString& url,
              const cRZString& variable, const cRZString& fixed);  // guess
    void SetURL(const cRZString& url);  // guess
    bool SetBaseURLInternal(const cRZString& url);  // guess
    static uint32 sDefaultColor;  // guess
    void ResetDocument();                        // guess
    void SetParseState(long state);              // guess
    bool ParseSGMLDocument();                    // guess
    bool ParseHead();                            // guess
    void ParseBody();                            // guess
    void Unload();                               // guess
    bool ParseBase();                            // guess
    bool TakeAttribute(const char* name, cRZString& value, bool remove);  // guess
    void ParseA05303();                          // guess
    void ParseA055a5();                          // guess
    void ParseA05679(long value);                // guess
    bool SkipScript();                           // guess
    bool SkipTo(long token);                     // guess
    bool ParseColumnGroup(long value);           // guess
    bool SkipAddress(long value);                // guess
    bool SkipFieldSet(long value);               // guess
    bool SkipNoScript(long value);               // guess
    bool SkipObject(long value);                 // guess
    bool SkipOptGroup(long value);               // guess
    bool SkipCaption(long value);                // guess
    bool SkipDir(long value);                    // guess
    bool SkipMenu(long value);                   // guess
    void ParseA060e1();                          // guess
    bool ParseTitle();                           // guess
    void BuildLayout(cRZString& url, cHTMLLayoutRoot* root);  // guess
    void InitTagList();                          // guess
    void FinishLayout();                         // guess
    void ImageLoaded(void* data);                 // guess

    static unsigned long sColor21;  // guess
    static unsigned long sColor22;  // guess
    static unsigned long sColor23;  // guess

    std::map<cRZString, uint32> mTagIds;     // guess
    cHTMLLayoutRoot* mRoot;                  // guess
    bool mbInitialized;                       // guess
    long mRefCount;                          // guess
    uint32 mUnknown20;                       // guess
    uint32 mUnknown24;                       // guess
    bool mbTokenPushedBack;                  // guess
    bool mbLayoutValid;                      // guess
    bool mbUnknown2a;                        // guess
    cGZWinHTML* mWindow;                     // guess
    cIGZWWWSystem* mWWW;  // guess
    cRZCriticalSection mLock;                // guess
    cIGZGraphicSystem* mGraphics;            // guess
    cRZString mVariableFontName;             // guess
    unsigned long mVariableFontSize;         // guess
    cRZString mFixedFontName;                // guess
    unsigned long mFixedFontSize;            // guess
    cRZString mVersion;                      // guess
    cRZString mLanguage;                     // guess
    cRZString mTitle;                        // guess
    std::vector<class cHTMLElement*> mHead;  // guess
    cRZString* mParsedBaseURL;               // guess
    cRZString* mURL;                         // guess
    std::vector<cHTMLElement*> mElements;    // guess
    std::vector<cHTMLAnchor*> mAnchors;      // guess
    cRZString mTagName;                      // guess
    long mDocumentType;                      // guess
    cRZString mAttributeText;                // guess
    cRZString mText;                         // guess
    std::unordered_map<cRZString, cRZString, cHTMLAttributeHash> mAttributes;  // guess
    uint32 mUnknown198;                      // guess
    uint32 mUnknown19c;                      // guess
    cHTMLTag mCurrentTag;                    // guess
    uint32 mUnknown1d4;                      // guess
    std::vector<cHTMLTag> mTagList;          // guess
    std::vector<cHTMLElement*> mUnknown1e4;  // guess
    std::vector<cHTMLElement*> mUnknown1f0;  // guess
    cRZString mBaseURL;                      // guess
    unsigned long mPosition;                 // guess
    std::map<cRZString, cHTMLImageRequest> mImages;  // guess
    void* mImageLoader;                       // guess
    unsigned long mFontSizes[7];             // guess
    cRZAutoRefCount<cIGZMessageServer2> mMessageServer;      // guess
};

bool cHTMLDocument::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe0eca23a:
        *out = this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIHTMLDocument*>(this));
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cHTMLDocument::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

cRZString& cHTMLDocument::GetBaseURL() {
    return mBaseURL;
}

void cHTMLDocument::SetBaseURL(const cRZString& url) {
    static_cast<std::string&>(mBaseURL) = url;
}

void cHTMLDocument::SetURL(const cRZString& url) {
    if (mURL) {
        *mURL = url;
    } else {
        mURL = new cRZString(url);
    }
    SetBaseURLInternal(url);
}

bool cHTMLDocument::SetBaseURLInternal(const cRZString& url) {
    if (mParsedBaseURL) {
        static_cast<std::string&>(*mParsedBaseURL) = url;
    } else {
        mParsedBaseURL = new cRZString(url);
    }
    return true;
}

int cHTMLDocument::GetFontSizeTable(unsigned long* sizes, int count) {
    int n = std::min(count, 7);
    std::copy(mFontSizes, mFontSizes + n, sizes);
    std::fill(sizes + n, sizes + count, 0ul);
    return n;
}

void cHTMLDocument::SetFontSizeTable(const unsigned long* sizes, int count) {
    std::copy(sizes, sizes + std::min(count, 7), mFontSizes);
    mFixedFontSize = mVariableFontSize = mFontSizes[3];
}

bool cHTMLDocument::Reparse() {
    mPosition = 0;
    ResetDocument();
    SetParseState(0);
    switch (mDocumentType) {
    case 2:
        return Doc10();
    case 4:
        return ParseSGMLDocument();
    case 1:
    default:
        mText.erase(0);
        mPosition = 0;
        return ParseTextDocument();
    }
}

void cHTMLDocument::SetOriginalBaseURL(const cRZString& url) {
    SetBaseURL(url);
    Reparse();
}

bool cHTMLDocument::ParseBase() {
    cRZString href;
    if (TakeAttribute("HREF", href, true))
        SetBaseURLInternal(href);
    return true;
}

bool cHTMLDocument::ParseHead() {
    if (mDocumentType == 6)
        SetParseState(1);
    for (;;) {
        switch (mDocumentType) {
        case 7:
            return true;
        case 10:
            ParseTitle();
            break;
        case 12:
            ParseBase();
            break;
        case 13:
            ParseA060e1();
            break;
        case 15:
            ParseA055a5();
            break;
        case 16:
            ParseA05303();
            break;
        case 17:
            break;
        case 0x39:
            ParseA05679(0);
            break;
        case 0x3c:
            SkipScript();
            break;
        default:
            Unload();
            return true;
        }
        SetParseState(1);
    }
}

bool cHTMLDocument::SkipScript() {
    cRZString token;
    return SkipTo(0x3d);
}

bool cHTMLDocument::SkipTo(long token) {
    while (mPosition < mBaseURL.size()) {
        SetParseState(0);
        if (mDocumentType == token)
            return true;
    }
    return false;
}

// The game's thunks end in "ret 4", so each takes a 4-byte stack argument
// (confirmed by the mangled names, e.g. ?SkipObject@...@QAE_NJ@Z).
bool cHTMLDocument::SkipAddress(long value) {
    return SkipTo(0x7d);
}

bool cHTMLDocument::SkipFieldSet(long value) {
    return SkipTo(0x7b);
}

bool cHTMLDocument::SkipNoScript(long value) {
    return SkipTo(0x72);
}

bool cHTMLDocument::SkipObject(long value) {
    return SkipTo(0x3a);
}

bool cHTMLDocument::SkipOptGroup(long value) {
    return SkipTo(0x52);
}

bool cHTMLDocument::SkipCaption(long value) {
    return SkipTo(0x85);
}

bool cHTMLDocument::SkipDir(long value) {
    return SkipTo(0x81);
}

bool cHTMLDocument::SkipMenu(long value) {
    return SkipTo(0x83);
}

// The game's function ends in "ret 4" although it uses no stack argument,
// so it takes a 4-byte parameter that the body ignores.
bool cHTMLDocument::ParseColumnGroup(long value) {
    SetParseState(1);
    while (mDocumentType == 0x86)
        SetParseState(1);
    Unload();
    return true;
}

bool cHTMLDocument::ParseTitle() {
    SetParseState(0);
    if (mDocumentType == 3)
        static_cast<std::string&>(mTitle) = mText;
    SetParseState(1);
    return mDocumentType == 11;
}

bool cHTMLDocument::ParseSGMLDocument() {
    mRoot = new cHTMLLayoutRoot(sColor21, sColor22, sColor23);
    AbortAllImageRequests();
    if (mDocumentType == 4)
        SetParseState(0);
    ParseHead();
    AbortAllImageRequests();
    SetParseState(0);
    ParseBody();
    SetParseState(1);
    if (mDocumentType != 5)
        Unload();
    return true;
}

bool cHTMLDocument::ParseHTMLDocument() {
    AbortAllImageRequests();
    ResetDocument();
    SetParseState(0);
    if (mDocumentType != 4)
        return false;
    return ParseSGMLDocument();
}

bool cHTMLDocument::ParseTextDocument() {
    delete mRoot;
    mRoot = new cHTMLLayoutRoot(sColor21, sColor22, sColor23);
    InitTagList();
    mCurrentTag.mbUnknown30 = true;
    BuildLayout(mBaseURL, mRoot);
    mPosition = mBaseURL.size();
    FinishLayout();
    return true;
}

void cHTMLDocument::InitTagList() {
    mTagList.push_back(mCurrentTag);
}

cHTMLAnchor* cHTMLDocument::FindAnchor(const cIGZString& name) {
    for (cHTMLAnchor* anchor : mAnchors) {
        if (anchor->mName->IsEqual(&name, true))
            return anchor;
    }
    return 0;
}

void cHTMLDocument::SetLayoutValid(bool valid) {
    mbLayoutValid = valid;
}

void cHTMLDocument::InvalidateLayout() {
    cHTMLRef<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xae0b7b00);
    mMessageServer->MessagePost(message, this);
}

void cHTMLDocument::InvalidateVisual() {
    cHTMLRef<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xae0b7b01);
    mMessageServer->MessagePost(message, this);
}

unsigned long cHTMLDocument::GetColor21() {
    return sColor23;
}

unsigned long cHTMLDocument::GetColor22() {
    return sColor22;
}

void cHTMLDocument::GetDefaultVariableWidthFontInfo(cRZString& name, unsigned long& size) {
    static_cast<std::string&>(name) = mVariableFontName;
    size = mVariableFontSize;
}

void cHTMLDocument::GetDefaultFixedWidthFontInfo(cRZString& name, unsigned long& size) {
    static_cast<std::string&>(name) = mFixedFontName;
    size = mFixedFontSize;
}

bool cHTMLDocument::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xae0b7b01:
        SetLayoutValid(false);
        InvalidateLayout();
        if (mWindow)
            mWindow->Refresh();
        return true;
    case 0xae0b7b00:
        if (mWindow)
            mWindow->Invalidate();
        return true;
    case 0x75758483: {
        message->GetVoid2();
        void* data = message->GetVoid1();
        ImageLoaded(data);
        return true;
    }
    }
    return false;
}

extern bool gHTMLInitialized;  // guess
extern const unsigned long gHTMLFontSizes[7];  // guess
void InitHTMLTagTable();  // guess
void InitHTMLTagSets();  // guess

cHTMLDocument::cHTMLDocument()
    : mRoot(nullptr), mbInitialized(false), mRefCount(0), mUnknown20(1), mUnknown24(0),
      mbTokenPushedBack(false), mbLayoutValid(false), mbUnknown2a(false), mWindow(nullptr),
      mWWW(nullptr), mGraphics(GetGraphicSystem()), mParsedBaseURL(nullptr), mURL(nullptr),
      mUnknown198(0), mUnknown19c(0), mUnknown1d4(0), mImageLoader(nullptr) {
    if (!gHTMLInitialized) {
        gHTMLInitialized = true;
        sDefaultColor = mGraphics->MakeColor(0, 0, 0);
        sColor22 = mGraphics->MakeColor(100, 32, 164);
        sColor21 = mGraphics->MakeColor(0, 0, 255);
        sColor23 = mGraphics->MakeColor(192, 0, 255);
        InitHTMLTagTable();
        InitHTMLTagSets();
    }
    SetFontSizeTable(gHTMLFontSizes, 7);
    mVariableFontName.assign("arial");
    mFixedFontName.assign("courier new");
    mFixedFontSize = mVariableFontSize = mFontSizes[3];
}

cHTMLDocument::~cHTMLDocument() {
    if (mbInitialized)
        Detach();
}

void cHTMLDocument::AbortAllImageRequests() {
    while (IsSpaceAt(mBaseURL, mPosition))
        mPosition = NextPosition(mBaseURL, mPosition);
}

void cHTMLDocument::BuildLayout(cRZString& url, cHTMLLayoutRoot* root) {
    root->AddChild(new cHTMLLayoutText(this, url, mCurrentTag, mUnknown1d4));
}

void cHTMLDocument::FinishLayout() {
    if (!mTagList.empty()) {
        mCurrentTag = mTagList.back();
        mTagList.pop_back();
    }
}

unsigned long NextPosition(const cRZString& text, unsigned long position) {
    return position + GetNextCharacterLength(text.data() + position, text.size() - position, -2);
}

bool IsSpaceAt(const cRZString& text, unsigned long position) {
    return IsSpaceCharacter(text.data() + position, text.size() - position);
}

bool cHTMLDocument::Init(cGZWinHTML* window, cIGZWWWSystem* www, const cRZString& url,
                         const cRZString& variable, const cRZString& fixed) {
    if (!mbInitialized) {
        mbInitialized = true;
        mMessageServer = cMessageServerPtr().mPtr;
        mMessageServer->AddNotification(this, 0xae0b7b01);
        mMessageServer->AddNotification(this, 0xae0b7b00);
        mWindow = window;
        mWindow->AddRef();
        mWWW = www;
        if (mWWW) mWWW->AddRef();
        SetURL(url);
        mCurrentTag.mUnknown20[0] = 1;
        mCurrentTag.mUnknown20[1] = mFontSizes[3];
        mCurrentTag.mUnknown20[2] = sDefaultColor;
        mCurrentTag.mUnknown20[3] = 0;
        mCurrentTag.mbUnknown30 = false;
        mCurrentTag.mbUnknown31 = false;
        if (!variable.empty()) mVariableFontName = variable;
        if (!fixed.empty()) mFixedFontName = fixed;
    }
    return true;
}
