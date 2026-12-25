// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the member shapes follow the matched 0xbb5360 (reconstruction/gamebryo/nianimation/BSOffsetAnimationGenerator_bb5360.h).
// BSOffsetAnimationGenerator: EXE_RTTI STANDIN; the class of the table that its constructor stores; partial view straight on hkbNode, because hkbGenerator between them has no loaded-object constructor in this repository
// Array, Array::data, Array::size, Array::capacityAndFlags, State, State::first, State::second, State::flag, State::spare: GUESS(low)
// unk48, array78, array88, state98: GUESS(low); named by offset
#pragma once

#include "bshavok/hkbNode.h"

class BSOffsetAnimationGenerator : public hkbNode
{
public:
    // An empty growable array; the high bit of the capacity field says that it owns no storage.
    struct Array
    {
        Array() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000u)) {}

        void*        data;              // 00
        std::int32_t size;              // 08
        std::int32_t capacityAndFlags;  // 0C
    };

    struct State
    {
        State() : first(0), second(0xFFFFFFFFu), flag(true), spare(false) {}

        std::int32_t  first;   // 00
        std::uint32_t second;  // 04
        bool          flag;    // 08
        bool          spare;   // 09
    };

    // Used on an object that was loaded from a file.
    BSOffsetAnimationGenerator(hkFinishLoadedObjectFlag a_flag);

    std::uint8_t unk48[0x30];  // 48
    Array        array78;      // 78
    Array        array88;      // 88
    State        state98;      // 98
};
static_assert(offsetof(BSOffsetAnimationGenerator, array78) == 0x78, "BSOffsetAnimationGenerator::array78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, state98) == 0x98, "BSOffsetAnimationGenerator::state98 offset");
