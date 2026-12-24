// Source exposure: mixed (sibling game-code names and body; the pinned image listing).
// Code origin: explicit instantiation of the member that BSStringT_10c5b0.h defines; that body is adapted from the sibling named here.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x10c3c0 BSStringT<char, -1, DynamicMemoryManagementPol>::QString
// CI hash: 0x10c3c0 ?QString@?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@QEBAPEBDXZ
// Adapted bodies: BSStringT::QString from fo4-private@1b765c70 src/BSCore/BSString.h, by way of BSStringT_10c5b0.h
#include "BSStringT_10c3c0.h"

// Returns the text of the string, or an empty text when it holds none. The class is a guess from the compared neighbours
// 0x10c3b0, which sets a string to the empty text, and 0x10c3e0, which compares two strings.
template const char* BSStringT<char, -1, DynamicMemoryManagementPol>::QString() const;
