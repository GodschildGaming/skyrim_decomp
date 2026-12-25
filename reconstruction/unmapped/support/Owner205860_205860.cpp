// Source exposure: mixed (the pinned image listing; the copy step of the included CopyList205860.h and the heap list of the included FreeFunction_5fa200.h, which draw on type information and community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps (in CopyList205860.h) adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// 0x205860 Owner205860::Owner205860
// Adapted bodies: the copy steps in CopyList205860.h, from repository unit 0x5fa200
// CI hash: 0x205860 ??0Owner205860@@QEAA@AEBV?$CopiedList_5fa200@V?$ObjectPointer6b7650@VObject205860@@@@@@@Z
#include "Owner205860_205860.h"

// Copies a heap array: makes room for all of its pointers, then appends a copy of each one.
Owner205860::Owner205860(const CopiedList_5fa200<ObjectPointer6b7650<Object205860>>& a_other)
    : CopyList205860(a_other)
{
}
