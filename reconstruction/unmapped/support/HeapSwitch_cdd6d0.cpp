// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HeapSwitch_cdd6d0::SetActive.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdd6d0 HeapSwitch_cdd6d0::SetActive
// CI hash: 0xcdd6d0 ?SetActive@HeapSwitch_cdd6d0@@SAXAEAVObjcdd740@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_e_o2.cpp:137
// Adapted bodies: HeapSwitch_cdd6d0::SetActive.
#include "HeapSwitch_cdd6d0.h"

// The heap is read again after the first call.
void HeapSwitch_cdd6d0::SetActive(Objcdd740& a_owner, bool a_active)
{
    if (a_owner.unk438) {
        Calleece5450(reinterpret_cast<void*>(a_owner.unk438));
        if (g_allowToggle_tls_0x6a8) {
            Toggle_cdd6d0(reinterpret_cast<void*>(a_owner.unk438), a_active);
        }
    }
}
