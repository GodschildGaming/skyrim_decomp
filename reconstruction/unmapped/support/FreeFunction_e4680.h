// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4680, HelperD0B210, Helper17B15C0, Helper15A7930, EntryE4680, g_entry0E4680, g_entry1E4680, g_entry2E4680, g_entry3E4680: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryE4680
{
    std::uint8_t tag00;        // 00
    std::uint8_t unk01[0x07];  // 01
    double value08;            // 08
};
static_assert(offsetof(EntryE4680, value08) == 0x08, "value08 offset");

extern EntryE4680 g_entry0E4680;
extern EntryE4680 g_entry1E4680;
extern EntryE4680 g_entry2E4680;
extern EntryE4680 g_entry3E4680;

double HelperD0B210();
void Helper17B15C0();
int Helper15A7930(void (*a_fn)());
int Functione4680();  // compared: 0xe4680
