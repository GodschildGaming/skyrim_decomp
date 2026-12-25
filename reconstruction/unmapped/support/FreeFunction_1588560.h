// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1588560, Function155c590, g_vtable1588560, Target1588560, Obj1588560, value144, vtable00, mode140, target148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_vtable1588560[];

struct Target1588560
{
    std::uint8_t unk00[0x144];
    std::int32_t value144;
};
static_assert(offsetof(Target1588560, value144) == 0x144, "Target1588560::value144 offset");

struct Obj1588560
{
    void** vtable00;
    std::uint8_t unk08[0x138];
    std::int32_t mode140;
    std::uint8_t unk144[0x04];
    Target1588560* target148;
};
static_assert(offsetof(Obj1588560, vtable00) == 0x00, "Obj1588560::vtable00 offset");
static_assert(offsetof(Obj1588560, mode140) == 0x140, "Obj1588560::mode140 offset");
static_assert(offsetof(Obj1588560, target148) == 0x148, "Obj1588560::target148 offset");

void Function155c590(Obj1588560* a_obj);
void Function1588560(Obj1588560* a_obj);
