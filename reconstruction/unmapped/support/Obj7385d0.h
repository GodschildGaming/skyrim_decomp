// Source exposure: mixed (another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the load buffer declaration comes from reconstruction/skyrim_shared/actors/Modifiers_6e2ac0.h
// SPDX-License-Identifier: CC0-1.0
// Obj7385d0, Obj7385d0::LoadGame, Obj7385d0::unk00, Obj7385d0::unk04, a_buffer: GUESS(low); the fields match those saved at 0x738570
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Modifiers_6e2ac0.h"

class Obj7385d0
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x7385d0

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;   // 04
};
static_assert(offsetof(Obj7385d0, unk04) == 0x4, "Obj7385d0::unk04 offset");
