// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1446710 ParsedText_1446710::Parse
// CI hash: 0x1446710 ?Parse@ParsedText_1446710@@QEAAXXZ
// Adapted bodies: none.
#include "ParsedText_1446710.h"

// Parses the text unless that has been done.
void ParsedText_1446710::Parse()
{
    if (!parsed) {
        parsed = true;
        ParseResult1446710 result;
        const char noNames = 0;
        Parse1474dd0(text.Get(), &noNames, &result, &items);
    }
}
