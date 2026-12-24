// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138ca90 StringView138ca90::StringView138ca90
// CI hash: 0x138ca90 ??0StringView138ca90@@QEAA@AEAY08$$CBD@Z
// Adapted bodies: none.
#include "StringView138ca90.h"

// guess: views a literal without its terminator.
StringView138ca90::StringView138ca90(const char (&a_text)[9]) :
    text(a_text),
    length(sizeof(a_text) - 1)
{
}
