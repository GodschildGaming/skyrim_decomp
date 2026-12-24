// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_rhs, a_source: GUESS(low); parameter names
// AIProcess, HighProcessData, AIProcess::high, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIProcess::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header declares the member under this name
// AIProcess::Function702ee0, Obj702ee0, unk0, points, unk000, unk088: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The argument: six points behind one leading word.
struct Obj702ee0
{
    std::uint32_t unk0;       // 00
    NiPoint3      points[6];  // 04
};
static_assert(sizeof(Obj702ee0) == 0x4C, "Obj702ee0 size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class HighProcessData
{
public:
    std::uint8_t unk000[0x88];  // 000
    NiPoint3     unk088[6];     // 088
};
static_assert(offsetof(HighProcessData, unk088) == 0x88, "unk088 offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class AIProcess
{
public:
    void Function702ee0(const Obj702ee0& a_source);  // compared: 0x702ee0

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
