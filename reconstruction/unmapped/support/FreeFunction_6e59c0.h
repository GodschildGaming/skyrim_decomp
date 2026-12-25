// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6e59c0: GUESS(low); CrashLogger has no name for it, the shape is that of the other job callbacks
// GarbageCollector: EXE_RTTI; as in the merged unit bsmain/TES_1a5cd0.h, only the member function this callback calls is declared
// GarbageCollector::Function64e8a0: GUESS(low)
// g_garbageCollector219e5d0: GUESS(low); the collector global, as named in the merged unit bsmain/TES_1a5cd0.h
// Functioneec5f0, kCollectorDoneEvent, scope: GUESS(low)
// ThreadBitScope: from FreeFunction_6e55a0.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e55a0.h"
#include "FreeFunction_ec1d30.h"

class GarbageCollector
{
public:
    void Function64e8a0();  // 0x64e8a0
};

extern GarbageCollector* g_garbageCollector219e5d0;

void Functioneec5f0();  // 0xeec5f0

constexpr std::uint32_t kCollectorDoneEvent = 0x10;

void Function6e59c0(void*);  // compared: 0x6e59c0
