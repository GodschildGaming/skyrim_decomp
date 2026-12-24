// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e5e30, Append_13e5e30, Literal_13e5e30, g_escape_13e5e30, g_digits_13e5e30: GUESS(low)
#pragma once

#include <cstdint>

void Append_13e5e30(void* output, const char* data, unsigned length);
bool Literal_13e5e30(unsigned char value);
extern const char g_escape_13e5e30[];
extern const char* g_digits_13e5e30;

void Function13e5e30(void* output, const char* text);
