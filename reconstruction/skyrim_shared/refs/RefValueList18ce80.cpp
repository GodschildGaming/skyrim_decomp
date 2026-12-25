// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x18ce80 RefValueList18ce80::RemoveDependentGraphs
// CI hash: 0x18ce80 ?RemoveDependentGraphs@RefValueList18ce80@@QEBAXPEAVTESObjectREFR18ce80@@@Z
// 0x18cf90 RefValueList18ce80::AddDependentGraphs
// CI hash: 0x18cf90 ?AddDependentGraphs@RefValueList18ce80@@QEBAXPEAVTESObjectREFR18ce80@@@Z
// Adapted bodies: none
#include "RefValueList18ce80.h"

// Removes the animation graph manager of every listed reference from the one of a_ref.
void RefValueList18ce80::RemoveDependentGraphs(TESObjectREFR18ce80* a_ref) const
{
    BSTSmartPointer18ce80<BSAnimationGraphManager> manager;
    BSTSmartPointer18ce80<BSAnimationGraphManager> dependent;
    if (a_ref->GetAnimationGraphManagerImpl(manager)) {
        for (std::uint32_t i = 0; i < entries.size; ++i) {
            const RefValueEntry18ce80* list = entries.data;
            BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR18ce80>> ref(list[i].reference);
            if (ref && ref->GetAnimationGraphManagerImpl(dependent)) {
                manager->Functionbc0fb0(dependent);
            }
        }
    }
}

// Adds the animation graph manager of every listed reference to the one of a_ref.
void RefValueList18ce80::AddDependentGraphs(TESObjectREFR18ce80* a_ref) const
{
    BSTSmartPointer18ce80<BSAnimationGraphManager> manager;
    BSTSmartPointer18ce80<BSAnimationGraphManager> dependent;
    if (a_ref->GetAnimationGraphManagerImpl(manager)) {
        for (std::uint32_t i = 0; i < entries.size; ++i) {
            const RefValueEntry18ce80* list = entries.data;
            BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR18ce80>> ref(list[i].reference);
            if (ref && ref->GetAnimationGraphManagerImpl(dependent)) {
                manager->Functionbc0e60(dependent, true);
            }
        }
    }
}
