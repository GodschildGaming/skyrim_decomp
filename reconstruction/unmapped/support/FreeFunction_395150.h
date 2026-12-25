// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function395150, Target395150, Owner395150, Slot3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target395150 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

struct Owner395150 {
    std::uint8_t unk00[0x90];
    Target395150* target90;
    std::uint8_t unk98[0x18];
    std::uint8_t modeB0;
};
static_assert(offsetof(Owner395150, target90) == 0x90, "");
static_assert(offsetof(Owner395150, modeB0) == 0xB0, "");

void Function395150(Owner395150* a_owner);  // compared: 0x395150
