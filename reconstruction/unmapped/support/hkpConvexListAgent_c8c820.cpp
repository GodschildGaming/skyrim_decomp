// Source exposure: mixed (the pinned image listing and its run-time type information; a name of a sibling decompilation, as repository unit 0xc9a310 gives it; names from bshavok/Globals_c9a310.h, bshavok/hkpSymmetricAgentLinearCast_c7bc10.h and unmapped/support/Objc7f480.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc8c820 hkpConvexListAgent_c8c820::Unk_07
// 0xc8c9b0 hkpConvexListAgent_c8c820::Functionc8c9b0
// Adapted bodies: none.
// CI hash: 0xc8c820 ?Unk_07@hkpConvexListAgent_c8c820@@UEAAXPEAX@Z
// CI hash: 0xc8c9b0 ?Functionc8c9b0@hkpConvexListAgent_c8c820@@QEAAXPEAX@Z
#include "hkpConvexListAgent_c8c820.h"

// guess: gives up what the agent keeps about its contacts, then deletes the agent. While unk98 is set, that is the set, whose
// entries are released through the contact manager; otherwise it is the track, which goes to Calleec9cbf0.
void hkpConvexListAgent_c8c820::Unk_07(void* a_owner)
{
    if (unk98) {
        // The header of the set has a type of its own for the contact manager.
        ReleaseAllEntries(&unk40Set, reinterpret_cast<S_00dad640_Target*>(contactManager), a_owner);
    } else {
        // Calleec9cbf0 is declared with a number in place of the owner.
        Calleec9cbf0(&unk40Track, unk90, contactManager, reinterpret_cast<std::uint64_t>(a_owner));
    }
    delete this;
}

// guess: goes over from the track to the set. Hands the track to Calleec9cbf0, empties the set and sets unk98.
void hkpConvexListAgent_c8c820::Functionc8c9b0(void* a_owner)
{
    // Calleec9cbf0 is declared with a number in place of the owner.
    Calleec9cbf0(&unk40Track, unk90, contactManager, reinterpret_cast<std::uint64_t>(a_owner));
    unk40Set.unk0 = 0;
    unk40Set.unk1 = 0;
    unk40Set.count = 0;
    unk40Set.unk3 = 0;
    unk98 = 1;
}
