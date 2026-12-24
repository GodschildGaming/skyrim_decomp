// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x138ca90 (reconstruction/unmapped/support/StringView138ca90.cpp, same change); the length from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145df00 StringView145df00::StringView145df00
// CI hash: 0x145df00 ??0StringView145df00@@QEAA@AEAY0BF@$$CBD@Z
// Adapted bodies: the compared body, from its twin 0x138ca90 (reconstruction/unmapped/support/StringView138ca90.cpp).
#include "StringView145df00.h"

// guess: views a literal without its terminator.
StringView145df00::StringView145df00(const char (&a_text)[21]) :
    text(a_text),
    length(sizeof(a_text) - 1)
{
}
