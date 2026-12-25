// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UrlMaker_1430af0, MakeForKind, MakeForValue, a_base, a_kind, a_value, url: GUESS(low) STANDIN
// UrlText_13e5980, Value143bd60, FunctionTiny1318980: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include "UrlText_13e5980.h"

// Puts addresses of requests together from two parts.
class UrlMaker_1430af0
{
public:
    static UrlText_13e5980 MakeForKind(const char* a_base, int a_kind);
    static UrlText_13e5980 MakeForValue(const char* a_base, const Value143bd60* a_value);
};
