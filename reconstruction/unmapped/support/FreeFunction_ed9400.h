// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned9400, Obj_ed9400, Dispatch30, flag39, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_ed9400
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Dispatch30() = 0;

    std::uint8_t unk08[0x31];
    std::uint8_t flag39;
};
static_assert(offsetof(Obj_ed9400, flag39) == 0x39, "flag39 offset");

void Functioned9400(Obj_ed9400* a_obj);  // compared: 0xed9400
