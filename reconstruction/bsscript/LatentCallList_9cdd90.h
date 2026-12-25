// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_6_o2.cpp:31
// ReturnFromLatent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IVirtualMachine and Variable come from the included header
// LatentCall9cdd90, LatentCallArray9cdd90, LatentCallList, ReturnToAll9cdd90, Clear, calls, unk00, unk04, stackID, vm: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray.h"
#include "bsscript/SkyrimVM_9d8e40.h"

// A script stack that waits for a native call to finish, with a reference to its script machine.
struct LatentCall9cdd90
{
    ~LatentCall9cdd90()
    {
        BSScript::IVirtualMachine* held = vm;
        // The count is shared across threads; the last holder deletes the machine.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    VMStackID                  stackID;  // 00
    std::uint32_t              unk04;    // 04
    BSScript::IVirtualMachine* vm;       // 08
};
static_assert(sizeof(LatentCall9cdd90) == 0x10, "LatentCall9cdd90 size");

class LatentCallArray9cdd90 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    LatentCall9cdd90& operator[](std::uint32_t a_index) { return static_cast<LatentCall9cdd90*>(data)[a_index]; }

    // Destroys the elements and gives the block back.
    void Clear()
    {
        if (data) {
            const std::uint32_t count = size;
            LatentCall9cdd90*   call = static_cast<LatentCall9cdd90*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                call->~LatentCall9cdd90();
                ++call;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(LatentCallArray9cdd90) == 0x18, "LatentCallArray9cdd90 size");

// The script stacks that wait for one result.
class LatentCallList
{
public:
    void ReturnToAll9cdd90(const BSScript::Variable& a_result);

    std::uint64_t         unk00;  // 00
    LatentCallArray9cdd90 calls;  // 08
};
