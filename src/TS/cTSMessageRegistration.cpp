// cTSMessageRegistration: the message IDs a target wants to receive.
#include <set>

class cTSMessageRegistration {
public:
    bool Add(unsigned int id);
    std::set<unsigned int> mMessages;  // guess
};

bool cTSMessageRegistration::Add(unsigned int id) {
    return mMessages.insert(id).second;
}
