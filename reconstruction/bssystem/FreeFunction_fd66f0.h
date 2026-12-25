// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_7_o2.cpp:645
// Adapted bodies: none.
// ResourceEntry_fd66f0, LoadState, kStateMask, kStateReady, kStateReadyShared, IsReady, loadState: GUESS(low) STANDIN
// GetEntryObject_fd66f0, state, object, unk00, unk10, a_result, a_entry: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiAVObject_f23b90.h"

// A resource database entry that holds a counted object once it is ready.
struct ResourceEntry_fd66f0
{
    // The load state is kept in three bits of the word that also counts the users of the entry.
    enum LoadState : std::uint32_t
    {
        kStateMask = 0x70000000,
        kStateReady = 0x30000000,
        kStateReadyShared = 0x40000000
    };

    bool IsReady() const
    {
        std::uint32_t loadState = state & kStateMask;
        return loadState == kStateReady || loadState == kStateReadyShared;
    }

    std::uint8_t           unk00[0xC];   // 00
    // volatile: other threads change the word while they load or release the entry
    volatile std::uint32_t state;        // 0C
    std::uint8_t           unk10[0x18];  // 10
    NiPointer<NiObject>    object;       // 28
};
static_assert(offsetof(ResourceEntry_fd66f0, object) == 0x28, "ResourceEntry_fd66f0::object offset");

void GetEntryObject_fd66f0(NiPointer<NiObject>& a_result, ResourceEntry_fd66f0* const& a_entry);
