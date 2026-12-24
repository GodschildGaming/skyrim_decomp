// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa7780 StringPtraa7780::StringPtraa7780
// CI hash: 0xaa7780 ??0StringPtraa7780@@QEAA@AEBU0@_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "StringPtraa7780.h"

// Builds a string from another one, copying the text on request.
StringPtraa7780::StringPtraa7780(const StringPtraa7780& a_other, bool a_copy) :
    text(nullptr)
{
    Assignaa7780(a_other.GetTextaa7780(), -1, a_copy);
}
