// Source exposure: mixed (the executable's run-time type information; the 2013 map; the pinned image listing).
// Code origin: written from the pinned image listing; NiTMap comes from unmapped/support/FreeFunction_1d6d50.h (0x1d6d50, same change), and the function follows that unit.
// Adapted bodies: the compared body, from its twin 0x1d6d50 (unmapped/support/FreeFunction_1d6d50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SAttach, QAttachMap, AttachMap: SYMBOLS(tesv-2013-map)
// kMemoryContext2fb710: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_1d6d50.h"

// guess: the function that the 2013 map calls SAttach::QAttachMap, a static member of a class in an unnamed namespace. Functions
// near it belong to TESObjectREFR, as in that map; it has one other function with the same type, in the file of TESObjectCELL.
NiTMap<ReferenceHandle1d6d50, ReferenceHandle1d6d50>& QAttachMap();  // compared: 0x2fb710
