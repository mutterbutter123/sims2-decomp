// scratch layout test
#include "cRZString.h"

class cTest {  // guess
public:
    cRZString mStr;
    uint32 mPad[7];
    ~cTest();
};

cTest::~cTest() {
}