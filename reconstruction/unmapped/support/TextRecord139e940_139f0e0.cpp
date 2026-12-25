// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the record and its text come from the included headers
// SPDX-License-Identifier: CC0-1.0
// 0x139f0e0 std::allocator<TextRecord139e940>::construct<TextRecord139e940, TextRecord139e940>(TextRecord139e940*, TextRecord139e940&&)
// CI hash: 0x139f0e0 ??$construct@VTextRecord139e940@@V1@@?$allocator@VTextRecord139e940@@@std@@QEAAXQEAVTextRecord139e940@@$$QEAV2@@Z
// Adapted bodies: none; construct is the standard library's.
#include "TextRecord139e940_139f0e0.h"

// Copies the numbers and takes over the text.
// inline: the unit TextRecord139e940 has the separate copy, at 0x139e940.
inline TextRecord139e940::TextRecord139e940(TextRecord139e940&& a_other) = default;

// Moves a record into new room.
template void TextRecordAllocator139f0e0::construct<TextRecord139e940, TextRecord139e940>(TextRecord139e940* const, TextRecord139e940&&);
