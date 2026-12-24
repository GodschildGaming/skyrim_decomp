// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function1010c80, Entry_1010c80, value, unknown, g_index_1010c80, g_entries_1010c80: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_1010c80 {
     std::uint64_t value;
     std::uint64_t unknown[9];
 };
 
 extern "C" std::uint32_t g_index_1010c80;
 extern "C" Entry_1010c80 g_entries_1010c80[6];

bool Function1010c80(void*, std::uint64_t* result);
