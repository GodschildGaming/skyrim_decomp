// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x120a2a0 Owner120a2a0::Function120a2a0
// Adapted bodies: none
// CI hash: 0x120a2a0 ?Function120a2a0@Owner120a2a0@@QEAAIPEAVSubject120a2a0@@AEBUPoint120a2a0@@AEBV?$Reference6b7650@VCountedObject@@@@@Z
#include "Owner120a2a0_120a2a0.h"

// Appends an element made from the three arguments. Returns its index, or kNoIndex6b7650 when there is no room.
std::uint32_t Owner120a2a0::Function120a2a0(Subject120a2a0* a_subject, const Point120a2a0& a_position, const Reference6b7650<CountedObject>& a_object)
{
    return elements.Emplace(a_subject, a_position, a_object);
}
