// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG; the fo4-private body through the twin).
// Code origin: adapted from the merged twin 0x679650 (skyrim_shared/actors/Owner679650), with the class, member and callee of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace_310910: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of TESWorldSpace, only what this function reads
// formFlags, cellMap, persistentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL_310910: STANDIN GUESS(low); TESObjectCELL from TESObjectCELL_2c26c0.h with another parameter for the callee
// Function310910, Function2c26c0, unk00, unk14, a_worldSpace: GUESS(low); the owner is taken from the member's offset and from the TESWorldSpace functions on both sides
// body: SIBLING(fo4-private@1b765c70, author-permission); the guarded call, adapted through the twin
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5927 (as the twin states it; not opened for this unit)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2c26c0.h"

class TESWorldSpace_310910;

// The merged TESObjectCELL_2c26c0.h guesses that the callee takes a TESObjectREFR; this caller hands it a world space.
class TESObjectCELL_310910 : public TESObjectCELL
{
public:
    void Function2c26c0(TESWorldSpace_310910* a_worldSpace);  // callee at 0x2c26c0, declared only
};

// The merged TESWorldSpace_30db60.h keeps persistentCell private and lacks this function.
class TESWorldSpace_310910
{
public:
    void Function310910();  // compared: 0x310910

    std::uint8_t          unk00[0x10];     // 00
    std::uint32_t         formFlags;       // 10
    std::uint8_t          unk14[0x44];     // 14
    std::uint8_t          cellMap[0x30];   // 58, the table of the exterior cells
    TESObjectCELL_310910* persistentCell;  // 88
};
static_assert(offsetof(TESWorldSpace_310910, cellMap) == 0x58, "cellMap offset");
static_assert(offsetof(TESWorldSpace_310910, persistentCell) == 0x88, "persistentCell offset");
