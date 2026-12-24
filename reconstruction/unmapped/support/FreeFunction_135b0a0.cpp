// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x135b0f0 (unmapped/support/FreeFunction_135b0f0); element type and globals from the merged Function_126e7a0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x135b0a0 Function135b0a0
// CI hash: 0x135b0a0 ?Function135b0a0@@YAXPEAUBlock135b0a0@@@Z
// Adapted bodies: the compared body, from its twin 0x135b0f0 (unmapped/support/FreeFunction_135b0f0)
#include "FreeFunction_135b0a0.h"

// Destroys the elements and hands the block to the global release callback when both global words for it are set; does nothing for null.
void Function135b0a0(Block135b0a0* a_block)
{
    if (a_block) {
        a_block->~Block135b0a0();
        if (g_3356368 != 0 && g_3356370 != nullptr) {
            g_3356370(a_block);
        }
    }
}
