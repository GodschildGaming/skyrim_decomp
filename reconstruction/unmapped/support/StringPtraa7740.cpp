// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa7740 StringPtraa7740::StringPtraa7740
// CI hash: 0xaa7740 ??0StringPtraa7740@@QEAA@AEBU0@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "StringPtraa7740.h"

// Builds an owned copy of another string.
StringPtraa7740::StringPtraa7740(const StringPtraa7740& a_other) :
    text(nullptr)
{
    Assignaa7740(a_other.GetTextaa7740(), -1, true);
}
