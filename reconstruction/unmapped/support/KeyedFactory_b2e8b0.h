// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeyedFactory_b2e8b0::Create, KeyedFactory_b2e8b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, table, unk18, value, a_context, a_key: GUESS(low); looks an object up and starts it with a value
#pragma once

#include <cstdint>


#include "unmapped/support/FreeFunction_c01350.h"
#include "unmapped/support/Objab5ab0.h"

// Partial view of KeyedFactory_b2e8b0: the table at 0x10 and the start value.
struct KeyedFactory_b2e8b0
{
    const Dispatcherc01350* Create(void* a_context, std::uint64_t a_key);

    std::uint64_t unk00[2];  // 00
    Objab5ab0     table;     // 10
    std::uint64_t unk18[2];  // 18
    std::int32_t  value;     // 28
};
