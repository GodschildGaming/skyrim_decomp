// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ServiceClientAccess_1290db0, SetFlagDA21, GetText, a_value: GUESS(low) STANDIN
// IsReady_12fce70, GetContext_12fc5f0, kNotReady, EmptyText1b58020: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>

#include "EmptyText1b58020.h"
#include "ServiceRoot12fc5f0.h"

// Reaches single members of the online service's client.
class ServiceClientAccess_1290db0
{
public:
    static std::uint64_t SetFlagDA21(bool a_value);
    static const char*   GetText();
};
