// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x85efd0 Function85efd0
// Adapted bodies: none
#include "FreeFunction_85efd0.h"

// Reserves a table slot using a scoped guard and copies two source records into the reserved slot.
std::uint32_t Function85efd0(Table_85efd0* a_table, const SrcA_85efd0* a_srcA, const SrcB_85efd0* a_srcB)
{
    Guard_85efd0 guard(a_table);
    const std::uint32_t index = AddSlot_85efd0(&a_table->array18, &guard, a_table->limit10, sizeof(Slot_85efd0));
    if (index != 0xFFFFFFFFu) {
        const std::uint64_t b0 = a_srcB->q00;
        const std::uint16_t b1 = a_srcB->w08;
        const std::uint32_t b2 = a_srcB->d10;
        const std::uint16_t a1 = a_srcA->w08;
        const float f0 = a_srcA->f10;
        const float f1 = a_srcA->f14;
        const float f2 = a_srcA->f18;
        Slot_85efd0& slot = a_table->slots08[index];
        slot.a00.q00 = a_srcA->q00;
        slot.a00.w08 = a1;
        slot.a00.f10 = f0;
        slot.a00.f14 = f1;
        slot.a00.f18 = f2;
        slot.b20.q00 = b0;
        slot.b20.w08 = b1;
        slot.b20.d10 = b2;
    }
    return index;
}
