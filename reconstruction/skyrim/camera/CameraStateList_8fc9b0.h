// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_o2.cpp:10
// TESCameraState: EXE_RTTI
// CameraStateList, RemoveRange8fc9b0, ReleaseStates, StatePointer, kInlineCount, capacity, isInline, data, heap, local, count, unk04, unk74: GUESS(low) STANDIN
// GetData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: GetData of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_790310.h"

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00
};

// The camera states to return to. Up to thirteen lie in the list itself, more go to the heap.
class CameraStateList
{
public:
    using StatePointer = BSTSmartPointer<TESCameraState>;

    static constexpr std::uint32_t kInlineCount = 13;

    void RemoveRange8fc9b0(std::uint32_t a_first, std::uint32_t a_removed);

    StatePointer* GetData() { return isInline ? reinterpret_cast<StatePointer*>(data.local) : data.heap; }

    // Gives back the references of a run of states.
    static void ReleaseStates(StatePointer* a_first, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_first->~StatePointer();
            ++a_first;
        }
    }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isInline : 1;   // 00
    std::uint32_t unk04;          // 04
    union
    {
        StatePointer*   heap;
        TESCameraState* local[kInlineCount];
    } data;               // 08
    std::uint32_t count;  // 70
    std::uint32_t unk74;  // 74
};
static_assert(offsetof(CameraStateList, count) == 0x70, "count offset");
