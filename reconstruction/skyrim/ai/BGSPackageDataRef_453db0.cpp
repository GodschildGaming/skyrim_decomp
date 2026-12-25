// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:195
// 0x453db0 BGSPackageDataRef::IsRefAtLocation
// CI hash: 0x453db0 ?IsRefAtLocation@BGSPackageDataRef@@UEBA_NAEBUAIWorldLocationContext@@PEAVTESObjectREFR@@@Z
// Adapted bodies: IsRefAtLocation follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSPackageDataRef_453db0.h"

namespace
{
// Memory context of the package data.
constexpr std::uint32_t kPackageDataContext = 0x73;
}

// Tells whether the given reference is near the one the package data points to. The minimum radius grows by the size of
// that reference when it is an actor.
bool BGSPackageDataRef::IsRefAtLocation(const AIWorldLocationContext& a_context, TESObjectREFR* a_thatRef) const
{
    ScopedCtx_147420 context(kPackageDataContext);
    bool atLocation = false;
    HeldReference<TESObjectREFR> user(&a_context.rUser);

    const AITargetContext targetContext(&a_context.rUser, a_context.pQuest);
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(target->GetRef(targetContext));

    float radius = g_minLocationRadius.value.f;
    if (ref) {
        if (ref->AsActor()) {
            radius += ref->GetRadius();
        }
        atLocation = BGSAIWorldLocationUtils::IsRefAtLocationRef(*ref.get(), *a_thatRef, radius);
    }
    return atLocation;
}
