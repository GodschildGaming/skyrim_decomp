// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeyedCaller_b2e920::Call, KeyedCaller_b2e920: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, table, a_context, a_key: GUESS(low); looks an object up and calls it
#pragma once

#include <cstdint>


#include "unmapped/support/Objab5ab0.h"
#include "unmapped/support/Objc01330.h"

// Partial view of KeyedCaller_b2e920: the table at 0x10.
struct KeyedCaller_b2e920
{
    Objc01330* Call(void* a_context, std::uint64_t a_key);

    std::uint64_t unk00[2];  // 00
    Objab5ab0     table;     // 10
};
