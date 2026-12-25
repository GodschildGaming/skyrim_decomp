// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiAVObject is included from reconstruction/bsscript/ConsoleFunctions_371260.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5170f0, Obj5170f0::Function5170f0, Obj5170f0::savedHidden, Obj5170f0::unk00, a_hidden: GUESS(low)
// g_node3203530, g_node3203538, g_node3203520, g_node3203540: GUESS(low); four scene objects, named by address
// kNodeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/ConsoleFunctions_371260.h"

extern NiAVObject* g_node3203530;
extern NiAVObject* g_node3203538;
extern NiAVObject* g_node3203520;
extern NiAVObject* g_node3203540;

constexpr std::size_t kNodeCount = 4;

// Holds the hidden state that four scene objects had before it was last overwritten.
class Obj5170f0
{
public:
    // Saves the hidden state of the four objects, then applies the states in a_hidden.
    void Function5170f0(const bool* a_hidden);  // 0x5170f0

    std::uint8_t unk00[0x30];       // 00
    bool         savedHidden[kNodeCount];  // 30
};
static_assert(offsetof(Obj5170f0, savedHidden) == 0x30, "savedHidden offset");
