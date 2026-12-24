// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1537ec0 Owner1537ec0::Function1537ec0
// Adapted bodies: none.
// CI hash: 0x1537ec0 ?Function1537ec0@Owner1537ec0@@SAXXZ
#include "Owner1537ec0_1537ec0.h"

// Marks the state done if needed, sets the settings byte of g_host33d40a0 to 0, calls the callee, then sets that byte to 1, and marks the state done again if needed.
void Owner1537ec0::Function1537ec0()
{
    MarkInitDone1537ec0();
    g_host33d40a0->unk28->unk110->unk88 = 0;
    g_host33d40a0->Callee14ee060(0x22, 0xe, 0, 0);
    g_host33d40a0->unk28->unk110->unk88 = 1;
    MarkInitDone1537ec0();
}