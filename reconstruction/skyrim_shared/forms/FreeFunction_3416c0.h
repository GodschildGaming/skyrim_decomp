// Source exposure: mixed (CrashLogger PDB names and the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the swap loop follows the matched 0x1d8e30 (reconstruction/skyrim_shared/forms/TESFile_1d8e30.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ReadHalfWords3416c0, a_file, a_words, a_count, result, to, left, word: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESFile_1d8e30.h"

// Reads a_count half words and swaps each when the file stores them big-endian. A free function here because
// the merged TESFile declaration has no such member.
bool ReadHalfWords3416c0(TESFile* a_file, std::uint16_t* a_words, std::uint32_t a_count);  // compared: 0x3416c0
