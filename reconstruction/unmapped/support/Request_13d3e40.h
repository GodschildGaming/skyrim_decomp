// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Request_13d3e40, AddClientTextHeader, AddHeader13d32b0, HeaderName20d6200, a_name, a_value, value: GUESS(low) STANDIN; what the header tells is not known
// GetContext_12fc5f0, InlineText: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include "ServiceRoot12fc5f0.h"

extern const char* HeaderName20d6200;  // data at 0x20d6200

// A request to the online service; only the headers are declared.
class Request_13d3e40
{
public:
    void AddClientTextHeader();

    void AddHeader13d32b0(const char* const& a_name, const char* const& a_value);  // callee at 0x13d32b0
};
