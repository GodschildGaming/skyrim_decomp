// Source exposure: mixed (the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj6dbfe0, Obj6dbfe0::Function6dbfe0, unk00, unk08, unk0C, form10, form18, unk20, unk21, unk22, unk23, unk24, a_buffer: GUESS(low) STANDIN; the owner class is not identified
// BGSSaveGameBuffer, TESForm: from skyrim_shared/actors/Actor_6d5380.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_6d5380.h"

class Obj6dbfe0
{
public:
    void Function6dbfe0(BGSSaveGameBuffer* a_buffer);

    std::uint64_t unk00;   // 00
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    TESForm*      form10;  // 10
    TESForm*      form18;  // 18
    std::uint8_t  unk20;   // 20
    std::uint8_t  unk21;   // 21
    std::uint8_t  unk22;   // 22
    std::uint8_t  unk23;   // 23
    std::uint8_t  unk24;   // 24
};
static_assert(offsetof(Obj6dbfe0, form10) == 0x10, "Obj6dbfe0 form10 offset");
static_assert(offsetof(Obj6dbfe0, unk24) == 0x24, "Obj6dbfe0 unk24 offset");
