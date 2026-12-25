// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the constructor for narrow texts of the merged unit unmapped/support/InlineText_13d8820, which its header names in turn.
// SPDX-License-Identifier: CC0-1.0
// 0x13341e0 PlaceNarrowText13341e0
// Adapted bodies: reconstruction/unmapped/support/InlineText_13d8820.cpp
#include "NarrowText_13341e0.h"

// Makes a text at a_place that holds a copy of a_text, and returns it. A null a_text gives an empty text and a warning in the log.
NarrowText<0x40>* PlaceNarrowText13341e0(void* a_place, const char* const& a_text)
{
    return new (a_place) NarrowText<0x40>(a_text);
}
