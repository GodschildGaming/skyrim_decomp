// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it runs the search of the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// FindFirstNotOf13d810, a_text, a_textLength, a_unread, a_set, a_setLength: GUESS(low)
#pragma once

#include <cstddef>

// guess: the third parameter. It is never read here; the standard template has the start position in its
// place, which is always zero in this copy.
std::size_t FindFirstNotOf13d810(const char* a_text, std::size_t a_textLength, const char* a_unread, const char* a_set, std::size_t a_setLength);  // compared: 0x13d810
