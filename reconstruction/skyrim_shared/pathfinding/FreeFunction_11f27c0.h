// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_b_f2.cpp:7
// Adapted bodies: none; the reference count bodies are written for this view.
// IsPointInBox, BSNavmeshObstacleData, Center, Orientation, BoxMin, BoxMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshObstacleData11f27c0, DeleteThis, refCount, unk0C, unk10, unk2C, unk7C: GUESS(low) STANDIN; a partial view of BSNavmeshObstacleData
// IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiMatrix3, NiPointer: declared in gamebryo/nimain/NiAVObject_f23b90.h
// a_point, a_box, a_below, a_above: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiAVObject_f23b90.h"

// The box of an obstacle that cuts into a navigation mesh.
class BSNavmeshObstacleData11f27c0
{
public:
    virtual ~BSNavmeshObstacleData11f27c0();  // 00
    virtual void DeleteThis();                // 01

    // the count is changed atomically because obstacles are shared between threads
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // the last user deletes the obstacle
        if (_InterlockedDecrement(&refCount) == 0)
        {
            DeleteThis();
        }
    }

    // volatile: several threads count references to an obstacle with atomic operations
    volatile long refCount;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10[0x10];  // 10
    NiPoint3      Center;       // 20
    std::uint8_t  unk2C[0x14];  // 2C
    NiMatrix3     Orientation;  // 40
    NiPoint3      BoxMin;       // 64, in the box's own axes
    NiPoint3      BoxMax;       // 70
    std::uint8_t  unk7C[0x44];  // 7C
};
static_assert(sizeof(BSNavmeshObstacleData11f27c0) == 0xC0, "BSNavmeshObstacleData size");

bool IsPointInBox(const NiPoint3& a_point, const NiPointer<BSNavmeshObstacleData11f27c0>& a_box, float a_below, float a_above);
