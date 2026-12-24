// Source exposure: mixed (community headers; repo unit BGSPackageDataNameMap_49fcf0; the pinned image listing).
// Code origin: original reconstruction; the name map type and its member names come from that unit (CommonLibSSE-NG)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function44ce20, gUnknownNameMapEntryName: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_44cda0.h"

extern const char gUnknownNameMapEntryName[];  // placeholder name for an id that has no entry

// Returns the name of the entry with this id, or a placeholder name.
const char* Function44ce20(const BGSPackageDataNameMap& map, std::int8_t uid);
