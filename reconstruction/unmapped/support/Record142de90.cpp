// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the text members and their constructor come from the included header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0)
// SPDX-License-Identifier: CC0-1.0
// 0x142de90 Record142de90::Create
// Adapted bodies: none in this file; InlineText134ddb0 is declared and labelled in Obj134ddb0_134ddb0.h
#include "Record142de90.h"

#include <new>

// Gets the memory from the global hook and makes an empty record in it.
Record142de90* Record142de90::Create()
{
    return new (gGlobalAllocFn(sizeof(Record142de90))) Record142de90;
}
