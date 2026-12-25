// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeyedCaller_b2e920::Call.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb2e920 KeyedCaller_b2e920::Call
// CI hash: 0xb2e920 ?Call@KeyedCaller_b2e920@@QEAAPEAVObjc01330@@PEAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:392
// Adapted bodies: KeyedCaller_b2e920::Call.
// CrashLogger lists 0xb2e920 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "KeyedCaller_b2e920.h"

// Finds the entry for the key and calls it with the context; null when there is none.
Objc01330* KeyedCaller_b2e920::Call(void* a_context, std::uint64_t a_key)
{
    Objc01330* const found = reinterpret_cast<Objc01330*>(table.Functionab5ab0(a_key, 0));
    if (found) {
        found->Functionc01330(a_context);
    }
    return found;
}
