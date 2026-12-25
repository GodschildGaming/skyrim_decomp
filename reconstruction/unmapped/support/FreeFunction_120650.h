// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120650, RefObj_120650, Mgr_120650, Destroy, g_mgr120650, refCount08, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_120650
{
    std::uint8_t unk00[0x08];
    volatile long refCount08;  // volatile: required by _InterlockedDecrement parameter type
};
static_assert(offsetof(RefObj_120650, refCount08) == 0x08, "refCount08 offset");

struct Mgr_120650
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
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Destroy(RefObj_120650* a_obj) = 0;
};

extern Mgr_120650* g_mgr120650;

void Function120650(RefObj_120650* a_obj);  // compared: 0x120650
