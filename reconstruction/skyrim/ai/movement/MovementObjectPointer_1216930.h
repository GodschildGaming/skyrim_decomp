// Source exposure: mixed (community headers through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and the counted object come from the included merged headers; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementObjectPointer, MovementObjectPointer::bits, held: GUESS(low) STANDIN
// arbiters, agents: CRASHLOGGER_PDB(59818@2026.10.24); the members of MovementControllerAI whose arrays these are, as named in skyrim/ai/movement/MovementControllerAI_1213070.h
#pragma once

#include <cstdint>

#include "bscore/BSTSmallArray_19aa30.h"
#include "bscore/BSTSmartPointer.h"

// One reference to a shared object; the lowest bit of the word is a mark and not part of the address.
class MovementObjectPointer
{
public:
    ~MovementObjectPointer()
    {
        bits &= ~static_cast<std::uint64_t>(1);
        CountedObject* const held = reinterpret_cast<CountedObject*>(bits);
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    std::uint64_t bits;  // 00
};
static_assert(sizeof(MovementObjectPointer) == 0x8, "MovementObjectPointer size");
static_assert(sizeof(BSTSmallArray<MovementObjectPointer, 1>) == 0x18, "the size of the member agents");
static_assert(sizeof(BSTSmallArray<MovementObjectPointer, 2>) == 0x20, "the size of the member arbiters");
