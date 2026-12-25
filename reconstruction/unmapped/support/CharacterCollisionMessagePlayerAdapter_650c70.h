// Source exposure: mixed (run-time type information; symbol names and a sibling constructor through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the context scope is reconstruction/bscore/AutoMemContext.h
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// CharacterCollisionMessagePlayerAdapter_650c70: EXE_RTTI STANDIN; the function is slot 1 of the type's first vtable
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Function650c70, message, Message650c70, Message650c70::code, State3230a18, State3230a18::unk00, State3230a18::flag0A, gState3230a18, kCollisionMessageContext, kMessageClearsFlag, kMessageSetsFlag, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// The allocation context the handler runs under.
constexpr std::uint32_t kCollisionMessageContext = 0x4B;

// The two message codes the handler reacts to.
constexpr std::int32_t kMessageClearsFlag = 0;
constexpr std::int32_t kMessageSetsFlag = 3;

// Partial view of the message: its leading code.
struct Message650c70
{
    std::int32_t code;  // 00
};

// Partial view of the process-wide object that holds the flag.
struct State3230a18
{
    std::uint8_t unk00[0x0A];  // 00
    bool         flag0A;       // 0A
};
static_assert(offsetof(State3230a18, flag0A) == 0x0A, "State3230a18::flag0A offset");

extern State3230a18* gState3230a18;

// Partial view of the class named by the run-time type information.
class CharacterCollisionMessagePlayerAdapter_650c70
{
public:
    std::uint32_t Function650c70(const Message650c70* message);  // compared: 0x650c70
};
