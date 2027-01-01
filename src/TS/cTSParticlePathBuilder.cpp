// cTSParticlePathBuilder: collects the points of a particle path.
#include "cTSEffectCommands.h"

// guess: member names and the meaning of the active flag are inferred from behaviour.
namespace {

struct cPathBuilderLayout {
    std::vector<cVector3> mPositions;
    std::vector<float> mSpeeds;
    std::vector<cVector3> mVelocities;
    std::vector<float> mTimes;
    bool mbClosed;  // guess: set while a path is closed
};

}  // namespace

void cTSParticlePathBuilder::AddPosition(const cVector3& position) {
    cPathBuilderLayout* layout = reinterpret_cast<cPathBuilderLayout*>(this);
    if (layout->mbClosed) {
        throw MakeParseError("Invalid call to cPath::AddPosition(). cPath::BeginPath() must be called first.");
    }
    layout->mPositions.push_back(position);
}

void cTSParticlePathBuilder::AddVelocity(const cVector3& velocity) {
    cPathBuilderLayout* layout = reinterpret_cast<cPathBuilderLayout*>(this);
    if (layout->mbClosed) {
        throw MakeParseError("Invalid call to cPath::AddVelocity(). cPath::BeginPath() must be called first.");
    }
    if (!layout->mSpeeds.empty()) {
        throw MakeParseError("can't mix speeds and velocities");
    }
    layout->mVelocities.push_back(velocity);
}

void cTSParticlePathBuilder::AddSpeed(float speed) {
    cPathBuilderLayout* layout = reinterpret_cast<cPathBuilderLayout*>(this);
    if (layout->mbClosed) {
        throw MakeParseError("Invalid call to cPath::AddSpeed(). cPath::BeginPath() must be called first.");
    }
    if (!layout->mVelocities.empty()) {
        throw MakeParseError("can't mix speeds and velocities");
    }
    layout->mSpeeds.push_back(speed);
}

void cTSParticlePathBuilder::AddTime(float time) {
    cPathBuilderLayout* layout = reinterpret_cast<cPathBuilderLayout*>(this);
    if (layout->mbClosed) {
        throw MakeParseError("Invalid call to cPath::AddTime(). cPath::BeginPath() must be called first.");
    }
    if (!layout->mTimes.empty() && layout->mTimes.back() > time) {
        throw MakeParseError("Times must be ascending!");
    }
    layout->mTimes.push_back(time);
}
