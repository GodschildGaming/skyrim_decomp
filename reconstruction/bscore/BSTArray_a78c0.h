// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array class is that of BSTArray_930d0.h, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementa78c0, Elementa78c0::unk00, Elementa78c0::unk04, Elementa78c0::unk08: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "BSTArray.h"
#include "BSTArray_930d0.h"

#include <cstdint>

// The element, as the writer at 0x783130 and the reader at 0x7894d0 use it. guess: the first field is an actor handle.
struct Elementa78c0
{
    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    bool          unk08;  // 08
};
static_assert(sizeof(Elementa78c0) == 0xC, "Elementa78c0 size");
