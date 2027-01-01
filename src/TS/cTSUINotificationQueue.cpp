// cTSUINotificationQueue: stacks the pop-up notifications on screen.
#include <deque>
#include <set>
#include <unordered_map>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cIGZWin.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSWinNotification : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Notification04();
    virtual void Notification05();
    virtual void Notification06();
    virtual void Notification07();
    virtual void Dismiss(bool animate);  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

typedef std::deque<cRefHolder<cITSWinNotification> > tNotificationStack;  // guess

void RepositionNotification(tNotificationStack::iterator first, tNotificationStack::iterator last,
                            short id);  // guess

class cRZStopwatch {  // guess
public:
    ~cRZStopwatch();
    void SomeInit(uint32 mode);
    void Start();
    uint32 mData[6];
};

class cITSUINotificationPresentationStrategy : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;                                           // guess
    virtual void Tick04() = 0;                                         // guess
    virtual bool Shutdown() = 0;                                       // guess
    virtual void Strategy06() = 0;
    virtual void Strategy07() = 0;
    virtual short ShowNotification(cITSWinNotification* notification) = 0;  // guess
    virtual bool EndNotification(short id) = 0;                        // guess
    virtual cITSWinNotification* GetNotification(short id) = 0;        // guess
    virtual void MarkDirty(short id) = 0;                              // guess
    virtual void RemoveAllNotifications() = 0;                         // guess
    virtual void SetVisible(bool visible) = 0;                         // guess
};

class cTSUINotificationPresentationStrategy : public cITSUINotificationPresentationStrategy {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual ~cTSUINotificationPresentationStrategy();

    uint32 mUnknown04[2];  // guess
    bool mVisible;         // guess
};

class cITSUINotificationQueue : public cIGZUnknown {};  // guess

class cTSUINotificationQueue : public cTSUINotificationPresentationStrategy, public cITSUINotificationQueue {
public:
    cTSUINotificationQueue();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual void Tick04();
    virtual bool Shutdown();
    virtual void Strategy06();
    virtual void Strategy07();
    virtual short ShowNotification(cITSWinNotification* notification);
    virtual bool EndNotification(short id);
    virtual cITSWinNotification* GetNotification(short id);
    virtual void MarkDirty(short id);
    virtual void RemoveAllNotifications();
    virtual void SetVisible(bool visible);
    virtual ~cTSUINotificationQueue() throw();

    short GetNewId();  // guess

    uint32 mUnknown14;  // guess
    cRZStopwatch mStopwatch;  // guess
    short mNextId;            // guess
    char mUnknown32[0x1a];    // guess
    std::unordered_map<short, cRZAutoRefCount<cITSWinNotification> > mNotifications;  // guess
    tNotificationStack mStack;                        // guess
    std::deque<cITSWinNotification*> mShown;          // guess
    std::set<short> mDirty;                           // guess
    cRZAutoRefCount<cITSWinNotification> mCurrent;    // guess
};

cTSUINotificationQueue::cTSUINotificationQueue() {}  // guess

bool cTSUINotificationQueue::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x0bcdecaa) return cTSUINotificationPresentationStrategy::QueryInterface(id, out);
    *out = static_cast<cITSUINotificationQueue*>(this);
    AddRef();
    return true;
}

bool cTSUINotificationQueue::Init() {
    if (cTSUINotificationPresentationStrategy::Init()) {
        mStopwatch.SomeInit(5);
        mStopwatch.Start();
        return true;
    }
    return false;
}

bool cTSUINotificationQueue::Shutdown() {
    RemoveAllNotifications();
    return cTSUINotificationPresentationStrategy::Shutdown();
}

short cTSUINotificationQueue::ShowNotification(cITSWinNotification* notification) {
    if (notification) {
        short id = GetNewId();
        notification->AsIGZWin()->SetID(id);
        notification->AsIGZWin()->HideWindow();
        mNotifications[id] = notification;
        mStack.push_back(notification);
        RepositionNotification(mStack.begin(), mStack.end(), id);
        return id;
    }
    return -1;
}

bool cTSUINotificationQueue::EndNotification(short id) {
    cITSWinNotification* notification = GetNotification(id);
    if (notification) {
        notification->Dismiss(true);
        return true;
    }
    return false;
}

cITSWinNotification* cTSUINotificationQueue::GetNotification(short id) {
    std::unordered_map<short, cRZAutoRefCount<cITSWinNotification> >::iterator it = mNotifications.find(id);
    if (it != mNotifications.end()) return it->second;
    return 0;
}

void cTSUINotificationQueue::MarkDirty(short id) {
    mDirty.insert(id);
}

void cTSUINotificationQueue::RemoveAllNotifications() {
    for (std::deque<cITSWinNotification*>::iterator it = mShown.begin(), end = mShown.end(); it != end; ++it) {
        cRefHolder<cITSWinNotification> notification = *it;
        if (notification && notification->AsIGZWin()->GetParentWindow()) {
            notification->AsIGZWin()->GetParentWindow()->IsDescendant(notification->AsIGZWin());
        }
    }
    if (mCurrent && mCurrent->AsIGZWin()->GetParentWindow()) {
        mCurrent->AsIGZWin()->GetParentWindow()->IsDescendant(mCurrent->AsIGZWin());
    }
    mCurrent = 0;
    mNotifications.clear();
    mShown.clear();
    mStack.clear();
    mDirty.clear();
    mUnknown14 = 0;
}

void cTSUINotificationQueue::SetVisible(bool visible) {
    mVisible = visible;
    for (std::deque<cITSWinNotification*>::iterator it = mShown.begin(), end = mShown.end(); it != end; ++it) {
        cRefHolder<cITSWinNotification> notification = *it;
        if (notification) {
            if (mVisible)
                notification->AsIGZWin()->ShowWindow(true);
            else
                notification->AsIGZWin()->HideWindow();
        }
    }
    if (mCurrent) {
        if (mVisible)
            mCurrent->AsIGZWin()->ShowWindow(true);
        else
            mCurrent->AsIGZWin()->HideWindow();
    }
}

cTSUINotificationQueue::~cTSUINotificationQueue() throw() {}

short cTSUINotificationQueue::GetNewId() {
    auto it = mNotifications.find(mNextId);
    while (it != mNotifications.end()) {
        ++mNextId;
        it = mNotifications.find(mNextId);
    }
    return mNextId;
}

cITSUINotificationQueue* CreateTSUINotificationQueue() {  // guess
    return new cTSUINotificationQueue;
}
