// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12302c0 Owner12302c0::Function12302c0
// Adapted bodies: none.
// CI hash: 0x12302c0 ?Function12302c0@Owner12302c0@@UEAAHPEAUArg12302c0@@@Z
#include "Owner12302c0_12302c0.h"

// Returns 1 when the helper rejects a_arg and leaves the result alone; otherwise stores whether
// the word at 10 of the object a_arg points to equals the word the owner's pointer at 08 refers
// to, and returns 0.
std::int32_t Owner12302c0::Function12302c0(Arg12302c0* a_arg)
{
    std::int32_t result = 0;
    if (a_arg->Callee1204080()) {
        matches = a_arg->unk30->unk10 == *unk08;
    } else {
        result = 1;
    }
    return result;
}
