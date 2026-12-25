// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10c330 String_10c330::String_10c330
// CI hash: 0x10c330 ??0String_10c330@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "String_10c330.h"

// Starts empty and then takes a copy of the text, without a limit on its length.
String_10c330::String_10c330(const char* a_text)
{
    Set(a_text, 0);
}
