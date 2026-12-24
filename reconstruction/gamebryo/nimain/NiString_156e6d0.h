// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; the string class and its header come from the merged units for 0x156e5e0 and 0x156e570.
// SPDX-License-Identifier: CC0-1.0
// NiString_156e6d0, NiString_156e6d0::GetCapacity: GUESS(low)
// NiString, NiString::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>

#include "../../unmapped/support/FreeFunction_156e570.h"
#include "NiString_156e5e0.h"

// The merged NiString lacks this getter. guess: the getter belongs to that class, because it stands beside
// NiString::Deallocate in the image and reads the header that precedes the text of the same string buffers.
class NiString_156e6d0 : public NiString
{
public:
    std::size_t GetCapacity() const;  // compared: 0x156e6d0
};
