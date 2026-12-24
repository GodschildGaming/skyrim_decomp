// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function11b1f0, Wrapper_11b1f0, Payload_11b1f0, g_table_11b1f0, table, payload, first, flags, mode, state, last, unknown, self: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_table_11b1f0[];
 
 struct Payload_11b1f0 {
     std::uint64_t first;
     std::uint8_t flags;
     std::uint8_t mode;
     std::uint8_t state;
     std::uint64_t last;
 };
 
 struct Wrapper_11b1f0 {
     const void* const* table;
     Payload_11b1f0 payload;
     std::uint64_t unknown[3];
     Wrapper_11b1f0* self;
 };

void Function11b1f0(Wrapper_11b1f0* dest, const Payload_11b1f0* source);
