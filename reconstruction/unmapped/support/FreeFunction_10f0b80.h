// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x10d9f60 (unmapped/support/Obj10d9f60); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function10f0b80, Function10f0bb0, Function10f0df0, BuildCallback10f0b80, QueryCallback10f0b80, g_callback20c7958, g_callback20c7960: GUESS(low) STANDIN; the purpose of the two callbacks is not identified
#pragma once

#include <cstdint>

using BuildCallback10f0b80 = void (*)(void*, float, void*);
using QueryCallback10f0b80 = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

extern BuildCallback10f0b80 g_callback20c7958;
extern QueryCallback10f0b80 g_callback20c7960;

void Function10f0bb0(void*, float, void*);  // function at 0x10f0bb0, declared only
void* Function10f0df0(void*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // function at 0x10f0df0, declared only

void Function10f0b80();  // compared: 0x10f0b80
