// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13e5980 UrlText_13e5980::UrlText_13e5980
// CI hash: 0x13e5980 ??0UrlText_13e5980@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "UrlText_13e5980.h"

// Starts with a_text and no arguments yet.
UrlText_13e5980::UrlText_13e5980(const char* a_text) :
    text(a_text),
    hasArguments(false),
    separator('&')
{
}
