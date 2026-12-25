// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8
// 0x450e00 ObjectListItem::AllocateLocation
// CI hash: 0x450e00 ?AllocateLocation@ObjectListItem@@UEBAPEBVIAIWorldLocation@@AEAVAIWorldLocationContext@@@Z
// Adapted bodies: ObjectListItem::AllocateLocation follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ObjectListItem_450e00.h"

namespace
{
// The memory context locations are allocated under.
constexpr std::uint32_t kLocationMemoryContext = 0x73;
}

// Builds a location around the item's reference, or around the user when the reference is gone.
const IAIWorldLocation* ObjectListItem::AllocateLocation(AIWorldLocationContext& a_context) const
{
    AutoMemContext memoryContext(kLocationMemoryContext);

    // Both references are held while the location is built.
    CountedRef450e00<Refr450e00> user(&a_context.rUser);
    HandleRef450e00              refr(hRef);

    // An item without a radius of its own gets the smallest one, widened by the size of an actor.
    float radius = fRadius;
    if (radius <= 0.0f) {
        radius = g_minLocationRadius.value.f;
        const Refr450e00* actor = nullptr;
        if (refr) {
            actor = static_cast<std::uint8_t>(refr->formType) == kActorCharacter ? refr.get() : nullptr;
        }
        if (actor) {
            radius += refr->GetRadius();
        }
    }
    return CreateRefLocation448940(refr ? static_cast<const CountedRef450e00<Refr450e00>&>(refr) : user, radius);
}
