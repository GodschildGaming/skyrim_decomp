// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Heapcde070, Allocatecde070, Hostcde070, g_heapcde070, unk00, buffer: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Heapcde070
{
    void* Allocatecde070(void* a_owner, std::uint64_t a_size);
};

struct Hostcde070
{
    std::uint8_t unk00[0x438];  // 000
    void* buffer;               // 438

    void Allocatecde070(void* a_owner, std::uint32_t a_size);
};

extern Heapcde070 g_heapcde070;
