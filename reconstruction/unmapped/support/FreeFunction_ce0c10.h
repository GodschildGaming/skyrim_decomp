// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reserve_ce0c10, ArraySize_ce0c10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// size, a_array, a_memory, a_capacity, a_wanted, a_itemBytes: GUESS(low); changes the capacity of any array
// IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include <cstdint>


#include "bscore/ArrayAllocatorFunctorLayout.h"

// Partial view of ArraySize_ce0c10: the number of items.
struct ArraySize_ce0c10
{
    std::uint32_t size;  // 00
};

// Gives the array room for the wanted number of items; false when there is no memory.
bool Reserve_ce0c10(const ArraySize_ce0c10* a_array, ResearchLayouts::IAllocatorFunctor& a_memory, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_itemBytes);
