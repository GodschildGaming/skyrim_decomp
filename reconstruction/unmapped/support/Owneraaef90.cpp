// Source exposure: mixed (the pinned image listing; through Globals_aa90c0.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; hkBool comes from the merged header bshavok/Globals_aa90c0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xaaef90 Owneraaef90::Functionaaef90
// CI hash: 0xaaef90 ?Functionaaef90@Owneraaef90@@QEAAPEAV1@UhkBool@@@Z
// Adapted bodies: none
#include "Owneraaef90.h"

// Writes the word for a truth value through the writer and returns itself.
Owneraaef90* Owneraaef90::Functionaaef90(hkBool a_value)
{
    Calleeaaf830(writer, a_value ? kTextTrue19bf180 : kTextFalse19bf188);
    return this;
}
