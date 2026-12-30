// cTSMessageRegistration: the message IDs a target wants to receive.
#include <set>

#include "IGZUnknown.h"

class cIGZMessageTarget2;

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();                                                 // guess
    virtual void Server04();                                                 // guess
    virtual bool AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual bool RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};

class cMessageServerPtr {  // guess
public:
    cMessageServerPtr();
    ~cMessageServerPtr();
    cIGZMessageServer2* mPtr;
};

class cTSMessageRegistration {
public:
    bool Add(unsigned int id);
    void Attach(cIGZMessageTarget2* target, int flags);
    std::set<unsigned int> mMessages;  // guess
};

class cManageRegistration {
public:
    void Detach(cIGZMessageTarget2* target, int flags);
    std::set<unsigned int> mMessages;  // guess
};

bool cTSMessageRegistration::Add(unsigned int id) {
    return mMessages.insert(id).second;
}

void cTSMessageRegistration::Attach(cIGZMessageTarget2* target, int flags) {
    cIGZMessageServer2* server = reinterpret_cast<cIGZMessageServer2*>(flags);
    if (!server) {
        server = cMessageServerPtr().mPtr;
    }
    for (std::set<unsigned int>::iterator it = mMessages.begin(), end = mMessages.end(); it != end; ++it) {
        server->AddNotification(target, *it);
    }
}

void cManageRegistration::Detach(cIGZMessageTarget2* target, int flags) {
    if (!target) return;
    cIGZMessageServer2* server = reinterpret_cast<cIGZMessageServer2*>(flags);
    if (!server) {
        server = cMessageServerPtr().mPtr;
        if (!server) return;
    }
    for (std::set<unsigned int>::iterator it = mMessages.begin(), end = mMessages.end(); it != end; ++it) {
        server->RemoveNotification(target, *it);
    }
}
