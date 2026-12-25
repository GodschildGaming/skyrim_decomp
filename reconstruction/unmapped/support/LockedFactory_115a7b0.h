// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LockedFactory_115a7b0::Create, LockedFactory_115a7b0, LockedFactory_115a7b0::FindIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_name, a_context, EnterCriticalSection, LeaveCriticalSection, table, lock: GUESS(low); creates an object by name while it holds the lock
#pragma once

#include <cstdint>


#include "unmapped/support/FreeFunction_115a830.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);

// The table of creators together with its lock.
struct LockedFactory_115a7b0 : Table_115a830
{
    void*        Create(const char* a_name, void* a_context);
    std::int32_t FindIndex(const char* a_name);  // callee at 0x115a710
};
