// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entryb67eb0, Functionb67eb0, unk00, unk50, unk54, unk60: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entryb67eb0
{
    std::uint8_t unk00[0x50];  // 00
    std::int32_t unk50;        // 50
    std::uint8_t unk54[0x0C];  // 54
    std::int32_t unk60;        // 60
};

void Functionb67eb0(Entryb67eb0** a_entries, std::int32_t a_count);
