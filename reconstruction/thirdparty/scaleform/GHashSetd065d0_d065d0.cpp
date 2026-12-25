// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_6_o2.cpp:1053
// 0xd065d0 GHashSetd065d0::Add
// CI hash: 0xd065d0 ?Add@GHashSetd065d0@@QEAAXPEAXAEB_K_K@Z
// Adapted bodies: Add follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "GHashSetd065d0_d065d0.h"

// Adds a value that is not in the set yet; the table grows when more than four fifths of it are used.
void GHashSetd065d0::Add(void* a_memAddress, const std::uint64_t& a_value, UPInt a_hash)
{
    if (!table)
    {
        Resize(a_memAddress, 8);
    }
    else if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
    {
        Resize(a_memAddress, (table->sizeMask + 1) * 2);
    }
    a_hash &= table->sizeMask;
    table->entryCount++;

    Entry* place = &GetEntry(a_hash);
    if (place->nextInChain == kFree)
    {
        place->nextInChain = kEnd;
        place->value = a_value;
        return;
    }

    // The place is taken: find a free one for the entry that is there.
    UPInt freeIndex = a_hash;
    do
    {
        freeIndex = (freeIndex + 1) & table->sizeMask;
    } while (GetEntry(freeIndex).nextInChain != kFree);
    Entry* spare = &GetEntry(freeIndex);

    const UPInt home = HashOf(place->value) & table->sizeMask;
    if (home == a_hash)
    {
        // Same chain: the new value goes to its front.
        spare->nextInChain = place->nextInChain;
        spare->value = place->value;
        place->value = a_value;
        place->nextInChain = static_cast<SPInt>(freeIndex);
    }
    else
    {
        // The entry belongs to another chain: move it and mend that chain.
        Entry* previous = &GetEntry(home);
        while (previous->nextInChain != static_cast<SPInt>(a_hash))
        {
            previous = &GetEntry(previous->nextInChain);
        }
        spare->nextInChain = place->nextInChain;
        spare->value = place->value;
        previous->nextInChain = static_cast<SPInt>(freeIndex);
        place->value = a_value;
        place->nextInChain = kEnd;
    }
}
