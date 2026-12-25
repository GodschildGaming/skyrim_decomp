// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function395230, Obj_395230, OnEnable, OnDisable, flagB1, a_obj, a_enable, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_395230
{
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
    virtual void OnEnable(std::uint32_t a_flag) = 0;
    virtual void OnDisable(std::uint32_t a_flag) = 0;

    std::uint8_t unk08[0xA9];
    bool flagB1;
};
static_assert(offsetof(Obj_395230, flagB1) == 0xB1, "flagB1 offset");

void Function395230(Obj_395230* a_obj, bool a_enable);  // compared: 0x395230
