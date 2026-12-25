// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through reconstruction/bscore/LockFreeRing_78bc10.h).
// Code origin: original reconstruction from the pinned image listing; the ring is the template of reconstruction/bscore/LockFreeRing_78bc10.h.
// SPDX-License-Identifier: CC0-1.0
// Obj522810, Obj522810::Function522810: GUESS(low) STANDIN; the owner is not identified, only the ring it takes from
// Obj522810::unk0000, Obj522810::ring1810: GUESS(low)
// LockFreeRing, Push, Pop: CRASHLOGGER_PDB(59818@2026.10.24); through reconstruction/bscore/LockFreeRing_78bc10.h
#pragma once

#include <cstdint>

#include "../../bscore/LockFreeRing_522720.h"

// A partial view of an object that holds a ring of 256 entries.
class Obj522810
{
public:
    // Takes the oldest entry of the ring; returns null when there is none.
    Entry522720* Function522810();

    std::uint8_t unk0000[0x1810];               // 0000
    LockFreeRing<Entry522720, 256> ring1810;    // 1810
};
