// Source exposure: mixed (through the included header, community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the references, the graph managers and the counted pointer come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x72b7b0 GraphLinker72b7b0::ShareGraphs
// CI hash: 0x72b7b0 ?ShareGraphs@GraphLinker72b7b0@@QEAAXPEAVTESObjectREFR@@0@Z
// Adapted bodies: none.
#include "GraphLinker72b7b0.h"

// Hands the source's animation graphs to the target's manager when both references have one.
void GraphLinker72b7b0::ShareGraphs(TESObjectREFR* a_target, TESObjectREFR* a_source)
{
    BSTSmartPointer<BSAnimationGraphManager> sourceManager;
    BSTSmartPointer<BSAnimationGraphManager> targetManager;
    if (a_source && a_source->GetAnimationGraphManagerImpl(sourceManager) && a_target->GetAnimationGraphManagerImpl(targetManager)) {
        targetManager.ptr->Functionbc0e60(sourceManager, true);
    }
}
