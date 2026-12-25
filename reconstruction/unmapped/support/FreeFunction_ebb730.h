// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionebb730, RecordEbb730, g_recordCount330188c, g_records33018d0: GUESS(low)
#pragma once

#include <cstdint>

struct RecordEbb730
{
    std::uint8_t unk00[0xA78];  // 0x000
};
static_assert(sizeof(RecordEbb730) == 0xA78, "RecordEbb730 size");

extern std::uint32_t g_recordCount330188c;
extern RecordEbb730 g_records33018d0[];

RecordEbb730* Functionebb730(std::uint32_t a_index);  // compared: 0xebb730
