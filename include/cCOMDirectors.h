// The COM directors of the libraries that another library's director takes in.
#pragma once

#include "cRZCOMDllDirector.h"

class cTSEffectsCOMDirector : public cRZCOMDllDirector {
public:
    cTSEffectsCOMDirector();
    static cTSEffectsCOMDirector* Instance();  // guess: name
};

namespace nGZCompGeom {

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

}  // namespace nGZCompGeom

namespace nGZNumerics {

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    static cDllCOMDirector* Instance();  // guess: name
};

}  // namespace nGZNumerics

namespace nGZSceneDBAnim {

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    cDllCOMDirector();
    virtual bool OnStart(cIGZCOM* com);
    static cDllCOMDirector* Instance();  // guess: name
};

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    cDllCOMDirector();
    virtual bool OnStart(cIGZCOM* com);
    static cDllCOMDirector* Instance();  // guess: name
};

}  // namespace nGZSceneGraph

namespace nTSWorld {

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

}  // namespace nTSWorld

namespace nGZCommandParser {

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    static cDllCOMDirector* Instance();  // guess: name
};

}  // namespace nGZCommandParser
