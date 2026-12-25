// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// HeapSwitch_cdd6d0::SetActive, HeapSwitch_cdd6d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Toggle_cdd6d0, g_allowToggle_tls_0x6a8, heap, a_owner, a_active: GUESS(low); forwards a switch to the owned heap when the thread allows it
#pragma once

#include <cstdint>

#include "unmapped/support/Objcdd740.h"

// Set for a thread that may change the heap.
extern __declspec(thread) bool g_allowToggle_tls_0x6a8;

void Toggle_cdd6d0(void* a_heap, bool a_active);  // callee at 0xce5710

// The switch of the heap that the object holds in its last known word.
struct HeapSwitch_cdd6d0
{
    static void SetActive(Objcdd740& a_owner, bool a_active);
};
