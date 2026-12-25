// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing; the texts are those of NarrowText_13341e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1318400 TextRecord1318400::TextRecord1318400
// Adapted bodies: none.
#include "TextRecord1318400.h"

// Takes a copy of a_text and leaves everything else empty.
TextRecord1318400::TextRecord1318400(const char* a_text) :
    text(a_text),
    flag120(false)
{
    numbers188.count = 0;
}
