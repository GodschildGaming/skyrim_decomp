// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x223280 (unmapped/support/Obj223280); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x222d30 Date::Date
// CI hash: 0x222d30 ??0Date@@QEAA@AEBV0@@Z
// Adapted bodies: the compared body, from its twin 0x223280 (unmapped/support/Obj223280).
#include "Date_222d30.h"

// guess: the copy constructor, as it copies both fields and returns the object, beside the class's other small functions.
Date::Date(const Date& a_other) : unk00(a_other.unk00), unk02(a_other.unk02)
{
}
