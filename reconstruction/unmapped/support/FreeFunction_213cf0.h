// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function213cf0, Record_213cf0, table, slots, g_table_213cf0: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_table_213cf0[];
 
 struct Record_213cf0 {
     const void* const* table;
     std::uint64_t slots[9];
 };

Record_213cf0* Function213cf0(Record_213cf0* record);
