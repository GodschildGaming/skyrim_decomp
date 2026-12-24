// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125b8e0, Text125b8e0, assign125b8e0, append125b8e0, fallback125b8e0, first125b8e0, second125b8e0, third125b8e0, marker125b8e0, separator125b8e0: GUESS(low)
#pragma once

#include <cstdint>

struct Text125b8e0;
extern "C" {
extern const char *fallback125b8e0, *first125b8e0, *second125b8e0, *third125b8e0, *marker125b8e0, *separator125b8e0;
void assign125b8e0(Text125b8e0*, const char*, unsigned);
void append125b8e0(Text125b8e0*, const char*);
}

void Function125b8e0(void*, unsigned kind, unsigned mode, const char* suffix, Text125b8e0* output);
