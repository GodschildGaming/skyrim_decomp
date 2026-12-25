// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CopyScaled_ac9010: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kRowBytes_ac9010, CopyBytes_ac9010, ScaleRows_ac9010, g_scale325bb84, g_scale20be160, a_rows, a_useFirst, a_count, a_source, a_target, a_factor, a_bytes, a_scale: GUESS(low); copies rows of numbers and scales the copy
#pragma once

#include <cstdint>


// The size of a row; its fields are not known.
constexpr std::uint32_t kRowBytes_ac9010 = 0x30;

extern float g_scale325bb84;  // address 0x325bb84
extern float g_scale20be160;  // address 0x20be160

void CopyBytes_ac9010(void* a_target, const void* a_source, std::uint32_t a_bytes);  // callee at 0xaa5f70
void ScaleRows_ac9010(float a_scale, void* a_rows, std::uint32_t a_count);     // callee at 0xbf06e0

// Copies the rows and multiplies them by a factor and one of two global scales.
void CopyScaled_ac9010(bool a_useFirst, std::uint32_t a_count, const void* a_source, void* a_target, float a_factor);
