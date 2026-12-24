// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e5790, Output13e5790, IsPlain13e5790, Append13e5790, g_escape13e5790, g_digits13e5790: GUESS(low)
#pragma once

#include <cstdint>

struct Output13e5790;
bool IsPlain13e5790(unsigned char value);
void Append13e5790(Output13e5790* output, const char* text, unsigned count);
extern const char g_escape13e5790[];
extern const char* g_digits13e5790;

void Function13e5790(const char* text, Output13e5790* output);
