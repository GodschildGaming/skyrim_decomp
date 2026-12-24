// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa7820 StringPtraa7820::operator=
// CI hash: 0xaa7820 ??4StringPtraa7820@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "StringPtraa7820.h"

// Takes an owned copy of another string.
StringPtraa7820& StringPtraa7820::operator=(const StringPtraa7820& a_other)
{
    Assignaa7820(a_other.GetTextaa7820(), -1, true);
    return *this;
}
