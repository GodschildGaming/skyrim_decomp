// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ac260, SetMode5ac260, Dispatch5ac260: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <vector>

void SetMode5ac260(bool, unsigned char);
void Dispatch5ac260(unsigned, void*, unsigned);

void Function5ac260(unsigned char mode);
