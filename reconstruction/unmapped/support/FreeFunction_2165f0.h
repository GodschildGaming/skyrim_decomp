// Source exposure: mixed (the executable's run-time type information; the 2013 map; the pinned image listing).
// Code origin: written from the pinned image listing; NiTMap comes from unmapped/support/FreeFunction_1d6d50.h (0x1d6d50, same change), and the function follows that unit.
// Adapted bodies: the compared body, from its twin 0x1d6d50 (unmapped/support/FreeFunction_1d6d50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTexture: EXE_RTTI; only named here
// TextureTrack, QTextureTracker, TextureTracker: SYMBOLS(tesv-2013-map)
// kMemoryContext2165f0: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_1d6d50.h"

class NiTexture;

// The 2013 map names the function TextureTrack::QTextureTracker, a static member of a class in an unnamed namespace.
NiTMap<NiTexture*, bool>& QTextureTracker();  // compared: 0x2165f0
