// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x115cbb0 Owner115cbb0::Function115cbb0
// Adapted bodies: none.
// CI hash: 0x115cbb0 ?Function115cbb0@Owner115cbb0@@QEAAXPEAUSource115cbb0@@PEAUTarget115cbb0@@@Z
#include "Owner115cbb0_115cbb0.h"

// Sets this object up from the source: unk28 becomes 1.0 and unk2C zero, the source's pointer goes into unk40 and
// unk48, its number into unk70, and the source itself into unk38 and unk30. unk78 points at the target's member
// when the source's unk20 is not zero and there is a target, otherwise it is null.
void Owner115cbb0::Function115cbb0(Source115cbb0* a_source, Target115cbb0* a_target)
{
    unk28 = 1.0f;
    unk2C = 0;
    unk40 = a_source->unk30;
    unk48 = a_source->unk30;
    unk38 = a_source;
    unk70 = a_source->unk24;
    unk30 = a_source;
    Target115cbb0* target = a_source->unk20 ? a_target : nullptr;
    unk78 = target ? &target->unk20 : nullptr;
}
