// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x138ca90 (reconstruction/unmapped/support/StringView138ca90.cpp, same change); the length from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147f020 StringView147f020::StringView147f020
// CI hash: 0x147f020 ??0StringView147f020@@QEAA@AEAY04$$CBD@Z
// Adapted bodies: the compared body, from its twin 0x138ca90 (reconstruction/unmapped/support/StringView138ca90.cpp).
#include "StringView147f020.h"

// guess: views a literal without its terminator.
StringView147f020::StringView147f020(const char (&a_text)[5]) :
    text(a_text),
    length(sizeof(a_text) - 1)
{
}
