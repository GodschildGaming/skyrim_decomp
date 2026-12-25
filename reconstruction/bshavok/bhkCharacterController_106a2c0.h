// Source exposure: mixed (community declarations; sibling source through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController_106a2c0: STANDIN GUESS(low); a partial view of bhkCharacterController, whose merged header has plain pointers at 0x280, not counted ones
// bhkCharacterController, bhkCharacterController::shapes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the counted base is declared
// GetCurrentShape, currentShape, kShapeCount, unk000, unk27C: GUESS(low); the merged function at 0x10647b0 stores the number of the shape it selects at 0x278
// NiRefObject, NiPointer: from skyrim_shared/world/TESObjectCELL_2c7200.h, labelled there
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

// This header has the counted pointer that counts before it stores, as the compared function does.
#include "../skyrim_shared/world/TESObjectCELL_2c7200.h"

class bhkShape : public NiRefObject
{
};

class bhkCharacterController_106a2c0
{
public:
    static constexpr std::int32_t kShapeCount = 2;

    // Returns the selected shape, or null when the selection is past the last shape.
    bhkShape* GetCurrentShape();  // compared: 0x106a2c0

    std::uint8_t        unk000[0x278];        // 000
    std::int32_t        currentShape;         // 278
    std::uint32_t       unk27C;               // 27C
    NiPointer<bhkShape> shapes[kShapeCount];  // 280
};
static_assert(offsetof(bhkCharacterController_106a2c0, currentShape) == 0x278, "bhkCharacterController_106a2c0::currentShape offset");
static_assert(offsetof(bhkCharacterController_106a2c0, shapes) == 0x280, "bhkCharacterController_106a2c0::shapes offset");
