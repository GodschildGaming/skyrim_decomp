// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTSmallArray_19aa30.h; CrashLogger PDB names).
// Code origin: original, except the inline BSTSmallArrayHeapAllocator::GetData, which is adapted in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, through BSTSmallArray_19aa30.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT).
// bhkCharProxyController: EXE_RTTI
// BSXAudio2Audio::CreateMonitor, BSXAudio2Audio::ReleaseMonitor, ActorMagicCaster::dtor_impl, BSResource::ID::ID (named in comments): CRASHLOGGER_PDB(59818@2026.10.24)
// Position523470, x, y, z, ResourceIDcdb780, unk00, MonitorSlotcd7cc0, unk08, Buffercdc470: GUESS(low)
#pragma once

#include "BSTSmallArray_19aa30.h"

// A position, as three floats.
struct Position523470
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Position523470) == 0xC, "Position523470 size");

// The three words that BSResource::ID::ID (0xed3e80) makes from a path.
struct ResourceIDcdb780
{
    std::uint32_t unk00[3];  // 00
};
static_assert(sizeof(ResourceIDcdb780) == 0xC, "ResourceIDcdb780 size");

// One slot for a sound monitor. BSXAudio2Audio::ReleaseMonitor (0xcd8050) clears both halves.
struct MonitorSlotcd7cc0
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(MonitorSlotcd7cc0) == 0x10, "MonitorSlotcd7cc0 size");

// A block of 0x10130 bytes.
struct Buffercdc470;

class bhkCharProxyController;
