// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// WaitQueue_9f1c30, WaitCall_9f1c30: STANDIN GUESS(low); partial views of WaitQueue and WaitCall (bsscript/SkyrimVM_9d8e40.h), which declare no list and no copy, and this function without its result
// Push: GUESS(low); the name that header gives the function
// MoveUp, timeToSendEvent, stackID, vm, calls, a_call, a_index, added, index, at, parent, storage, item: GUESS(low)
// List6b7650, Add, kNoIndex6b7650: from unmapped/support/List6b7650.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// Reference6b7650: from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "List6b7650.h"
#include "Reference6b7650.h"

// A script stack that waits until a time, with a counted pointer to its machine.
struct WaitCall_9f1c30
{
    std::uint32_t                  timeToSendEvent;  // 00
    std::uint32_t                  stackID;          // 04
    Reference6b7650<CountedObject> vm;               // 08
};
static_assert(sizeof(WaitCall_9f1c30) == 0x10, "WaitCall_9f1c30 size");

// The waiting calls, kept as a heap with the earliest one first.
class WaitQueue_9f1c30
{
public:
    // Appends a copy of a_call and moves it up past every call that is to be sent later than it. Returns false when there
    // was no room.
    bool Push(const WaitCall_9f1c30& a_call);  // compared: 0x9f1c30

    List6b7650<WaitCall_9f1c30, BSTArrayHeapAllocator> calls;  // 00

private:
    // Moves the call at a_index up while its parent is to be sent later than it.
    void MoveUp(std::uint32_t a_index)
    {
        std::uint32_t at = a_index;
        if (a_index != 0) {
            // The moving call is held as raw bytes, so its reference count is left alone.
            std::uint64_t storage[sizeof(WaitCall_9f1c30) / sizeof(std::uint64_t)];
            memcpy_s(storage, sizeof(storage), &calls[a_index], sizeof(WaitCall_9f1c30));
            const WaitCall_9f1c30& item = *reinterpret_cast<const WaitCall_9f1c30*>(storage);
            while (at > 0) {
                const std::uint32_t parent = (at - 1) / 2;
                if (!(calls[parent].timeToSendEvent > item.timeToSendEvent)) {
                    break;
                }
                memcpy_s(&calls[at], sizeof(WaitCall_9f1c30), &calls[parent], sizeof(WaitCall_9f1c30));
                at = parent;
            }
            if (at != a_index) {
                memcpy_s(&calls[at], sizeof(WaitCall_9f1c30), storage, sizeof(WaitCall_9f1c30));
            }
        }
    }
};
