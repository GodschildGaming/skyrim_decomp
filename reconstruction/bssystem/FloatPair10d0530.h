// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FloatPair10d0530, FloatPair10d0530::LoadBinary, FloatPair10d0530::unk00, FloatPair10d0530::first, FloatPair10d0530::second, a_stream, Function1104050, a_target: GUESS(low) STANDIN
// NiStream, ReadFromStream: from BSStream_f8dc70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSStream_f8dc70.h"

struct FloatPair10d0530;

void Function1104050(NiStream& a_stream, FloatPair10d0530* a_target);  // callee at 0x1104050, declared only

// An object with a part that 0x1104050 loads, followed by two words (stand-in; the real type is not known).
struct FloatPair10d0530
{
    void LoadBinary(NiStream& a_stream);  // compared: 0x10d0530

    std::uint8_t unk00[0x20];  // 00
    float        first;        // 20
    float        second;       // 24
};
static_assert(offsetof(FloatPair10d0530, first) == 0x20, "first offset");
static_assert(offsetof(FloatPair10d0530, second) == 0x24, "second offset");
