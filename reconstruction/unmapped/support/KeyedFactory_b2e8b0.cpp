// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeyedFactory_b2e8b0::Create.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb2e8b0 KeyedFactory_b2e8b0::Create
// CI hash: 0xb2e8b0 ?Create@KeyedFactory_b2e8b0@@QEAAPEBUDispatcherc01350@@PEAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:555
// Adapted bodies: KeyedFactory_b2e8b0::Create.
// CrashLogger lists 0xb2e8b0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "KeyedFactory_b2e8b0.h"

// Finds the entry for the key and calls it with the context; null when there is none.
const Dispatcherc01350* KeyedFactory_b2e8b0::Create(void* a_context, std::uint64_t a_key)
{
    const Dispatcherc01350* const found = reinterpret_cast<const Dispatcherc01350*>(table.Functionab5ab0(a_key, 0));
    if (found) {
        Functionc01350(found, a_context, value);
        return found;
    }
    return nullptr;
}
