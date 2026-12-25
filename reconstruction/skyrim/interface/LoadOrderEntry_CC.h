// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderEntry_CC: EXE_RTTI
// AddSize: GUESS(low)
#pragma once

#include "LoadOrderEntry.h"

// Guess from the name alone: a line for content from the online store. The slots it shares with its base are left out,
// because no unit here uses them.
class LoadOrderEntry_CC : public LoadOrderEntry
{
public:
    virtual ~LoadOrderEntry_CC();                 // 00
    virtual void AddSize(std::uint32_t a_bytes);  // 10
};
