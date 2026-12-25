// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1430af0 UrlMaker_1430af0::MakeForKind
// CI hash: 0x1430af0 ?MakeForKind@UrlMaker_1430af0@@SA?AVUrlText_13e5980@@PEBDH@Z
// 0x143c0d0 UrlMaker_1430af0::MakeForValue
// CI hash: 0x143c0d0 ?MakeForValue@UrlMaker_1430af0@@SA?AVUrlText_13e5980@@PEBDPEBUValue143bd60@@@Z
// Adapted bodies: none.
#include "UrlMaker_1430af0.h"

#include "FreeFunction_1430b50.h"

// Returns a_base followed by the text for a_kind.
UrlText_13e5980 UrlMaker_1430af0::MakeForKind(const char* a_base, int a_kind)
{
    UrlText_13e5980 url(a_base);
    url.Append13e5f70(static_cast<const char*>(FunctionTiny1318980(a_kind)));
    return url;
}

// Returns a_base followed by a_value as text.
UrlText_13e5980 UrlMaker_1430af0::MakeForValue(const char* a_base, const Value143bd60* a_value)
{
    UrlText_13e5980 url(a_base);
    url.Append143bd60(a_value);
    return url;
}
