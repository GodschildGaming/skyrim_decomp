// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbb4940 BSOffsetAnimationGenerator_bb4940::Deactivate
// CI hash: 0xbb4940 ?Deactivate@BSOffsetAnimationGenerator_bb4940@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "BSOffsetAnimationGenerator_bb4940.h"

// Takes a tracked generator's node off the tracker, then clears the running state.
void BSOffsetAnimationGenerator_bb4940::Deactivate(void* a_context)
{
    if (userData == 12) {
        ChildGenerator_bb4940* const tracked = GetTrackedChild();
        std::uint16_t nodeId;
        if (tracked) {
            nodeId = tracked->nodeId;
        } else {
            nodeId = 0xFFFF;
        }
        if (g_nodeTracker_bb4940) {
            g_nodeTracker_bb4940->Remove(a_context, nodeId);
        }
    }
    blend = 0;
    elapsed = 0;
    isActive = false;
}
