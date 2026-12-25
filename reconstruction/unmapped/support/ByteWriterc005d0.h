// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ByteWriterc005d0, ByteWriterc005d0::PadToAlignment, buffer, PushBack, a_alignment, a_array, a_value: GUESS(low) STANDIN
// CopyElements: declared in bshavok/hkpPhysicsSystem_b7afa0.h
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// Writes to the end of a byte array that belongs to someone else.
class ByteWriterc005d0
{
public:
    void PadToAlignment(std::int32_t a_alignment);

    hkArray<std::uint8_t>& buffer;  // 00
};
