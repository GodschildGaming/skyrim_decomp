// Source exposure: mixed (CommonLibSSE-NG declarations and the executable's RTTI through the included headers; the pinned image listing).
// Code origin: adapted from the matched 0x3f2930 (reconstruction/skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindMovementType3937d0, a_name, result, table, entry, key, sentinel, found: GUESS(low); the table is the merged g_movementTypes209a290, which the caller asks with a pooled name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../dialogue/TESTopicInfo_3f2930.h"
#include "BGSMovementType_393700.h"

// Looks up a movement type by its pooled name; null when no such type is registered.
BGSMovementType* FindMovementType3937d0(const void* const& a_name);  // compared: 0x3937d0
