// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entrycc36f0, Entriescc36f0, Clearcc36f0, unk00, unk01, key, unk04, count, unk43, entries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entrycc36f0
{
    std::uint8_t unk00;   // 00
    std::uint8_t unk01;   // 01
    std::uint16_t key;    // 02
    std::uint32_t unk04;  // 04
};

struct Entriescc36f0
{
    std::uint8_t unk00[0x42];  // 00
    std::uint8_t count;        // 42
    std::uint8_t unk43;        // 43
    Entrycc36f0 entries[1];    // 44

    void Clearcc36f0(std::uint16_t a_key);
};
