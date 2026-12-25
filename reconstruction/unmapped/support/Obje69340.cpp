// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the member types and the base class come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe69340 Obje69340::~Obje69340
// CI hash: 0xe69340 ??_GObje69340@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Obje69340.h"

// Not compared: defined so that the compiler emits the class table and, beside it, the deleting destructor that is
// compared. That one destroys the members from the last to the first and gives the object back to the global heap.
Obje69340::Obje69340()
{
}
