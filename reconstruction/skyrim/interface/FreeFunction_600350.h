// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, FxDelegateHandler, FxDelegate, GFxMovieView, GPtr: declared in skyrim/interface/IMenu_116ed80.h
// GFxValue, GFxValue::ObjectInterface: declared in bsscaleform/GFxValue.h
// Function600350, g_movieView3211b18, g_movieValue3211b20, kNull600350, ResetMovie, SetNull, a_movie, a_value: GUESS(low) STANDIN; the community header gives the type number 1 to the null value
#pragma once

#include <cstdint>

#include "../../bsscaleform/GFxValue.h"
#include "IMenu_116ed80.h"

constexpr std::uint32_t kNull600350 = 1;  // the type of the null value

extern GPtr<GFxMovieView> g_movieView3211b18;    // data at 0x3211b18
extern GFxValue           g_movieValue3211b20;  // data at 0x3211b20

void Function600350();  // compared: 0x600350
