// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione43bf0, IsDigit_e43bf0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" int IsDigit_e43bf0(wchar_t value);

bool Functione43bf0(int* result, const wchar_t* text, std::size_t length);  // compared: 0xe43bf0
