// Source exposure: mixed (the pinned image listing; the included header of 0xa7bdc0, which draws on the image listing only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xa7bcb0 Ownera7bcb0::Ownera7bcb0
// Adapted bodies: none.
// CI hash: 0xa7bcb0 ??0Ownera7bcb0@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
#include "Ownera7bcb0_a7bcb0.h"

// Marks the object with the low byte 4 and the 0x100 flag, clears the three words at 10, 18 and 20,
// and stores the result of the helper called with the text's characters and its length in ptr00.
Ownera7bcb0::Ownera7bcb0(const std::string& a_text)
{
    byte08 = 4;
    flags08 |= 0x100u;
    unk10 = 0;
    unk18 = 0;
    unk20 = 0;
    ptr00 = Calla83e70(a_text.c_str(), static_cast<std::uint32_t>(a_text.size()));
}
