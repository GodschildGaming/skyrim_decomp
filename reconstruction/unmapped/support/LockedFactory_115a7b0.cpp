// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LockedFactory_115a7b0::Create.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x115a7b0 LockedFactory_115a7b0::Create
// CI hash: 0x115a7b0 ?Create@LockedFactory_115a7b0@@QEAAPEAXPEBDPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419d0000_1_o2.cpp:112
// Adapted bodies: LockedFactory_115a7b0::Create.
// CrashLogger lists 0x115a7b0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "LockedFactory_115a7b0.h"

// Returns null for a name that is not in the table.
void* LockedFactory_115a7b0::Create(const char* a_name, void* a_context)
{
    void* const section = lock;
    EnterCriticalSection(section);
    const std::int32_t index = FindIndex(a_name);
    void* created;
    if (index < 0) {
        created = nullptr;
    } else {
        created = Function115a830(this, index, a_context);
    }
    LeaveCriticalSection(section);
    return created;
}
