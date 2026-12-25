// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1203aa0 Obj1203aa0::Clone
// CI hash: 0x1203aa0 ?Clone@Obj1203aa0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1203aa0.h"

// Returns a new copy that shares the counted object.
Obj1203aa0* Obj1203aa0::Clone() const
{
    return new Obj1203aa0(*this);
}
