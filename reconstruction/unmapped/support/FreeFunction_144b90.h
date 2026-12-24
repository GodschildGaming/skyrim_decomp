// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function144b90, Wrapper_144b90, Payload_144b90, g_table_144b90, table, payload, first, flags, mode, state, last, unknown, self: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_table_144b90[];
 
 struct Payload_144b90 {
     std::uint64_t first;
     std::uint8_t flags;
     std::uint8_t mode;
     std::uint8_t state;
     std::uint64_t last;
 };
 
 struct Wrapper_144b90 {
     const void* const* table;
     Payload_144b90 payload;
     std::uint64_t unknown[3];
     Wrapper_144b90* self;
 };

void Function144b90(Wrapper_144b90* dest, const Payload_144b90* source);
