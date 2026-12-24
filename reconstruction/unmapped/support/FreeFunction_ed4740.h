// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// buffer_ed4740, middle_ed4740, end_ed4740, Functioned4740, Split_ed4740, Copy_ed4740: GUESS(low)
#pragma once

#include <cstddef>

void Split_ed4740(const char* input, char* buffer, const char** middle, const char** end);
extern "C" __declspec(dllimport) int Copy_ed4740(char*, size_t, const char*);

void Functioned4740(const char* input, char* prefix, char* suffix);
