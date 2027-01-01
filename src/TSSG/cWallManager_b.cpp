// cWallManager::Flush. It lives in its own unit because the callers in
// src/TSSG/cWallManager.cpp inline it when the definition is visible there.
namespace nTSSG {

class cWallManager {  // guess: stands in for the class, so Flush is emitted here
public:
    void Flush();  // guess
    void ApplyPendingUpdates();   // guess
    void UpdateCutoutEntries();   // guess
    void RebuildCutoutGeometry(); // guess
};

void cWallManager::Flush() {
    // The game calls three unnamed helpers here; the last one is a tail call.
    ApplyPendingUpdates();
    UpdateCutoutEntries();
    RebuildCutoutGeometry();
}

}  // namespace nTSSG