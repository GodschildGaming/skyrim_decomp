// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3a4ac0, Owner3a4ac0, unk08, flags38, Dispatch50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner3a4ac0 {
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Dispatch50(std::uint32_t a_code) = 0;

    std::uint8_t unk08[0x30];
    std::uint32_t flags38;
};
static_assert(offsetof(Owner3a4ac0, flags38) == 0x38, "Owner3a4ac0::flags38 offset");

void Function3a4ac0(Owner3a4ac0* a_self, bool a_set);  // compared: 0x3a4ac0
