// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa76e0 StringPtraa76e0::StringPtraa76e0
// CI hash: 0xaa76e0 ??0StringPtraa76e0@@QEAA@PEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "StringPtraa76e0.h"

// Builds an owned copy of a text.
StringPtraa76e0::StringPtraa76e0(const char* a_text) :
    text(nullptr)
{
    Assignaa76e0(a_text, -1, true);
}
