// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond16d40, Functiond37030, Objd16d40, arg68, target70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd16d40
{
    std::uint8_t unk00[0x68];
    void* arg68;
    void* target70;
};
static_assert(offsetof(Objd16d40, arg68) == 0x68, "Objd16d40::arg68 offset");
static_assert(offsetof(Objd16d40, target70) == 0x70, "Objd16d40::target70 offset");

void* Functiond37030(void* a_target, void* a_arg);
void* Functiond16d40(const Objd16d40* a_obj);
