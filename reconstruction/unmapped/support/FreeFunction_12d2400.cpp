// 0x12d2400 Wrapper_12d2400::~Wrapper_12d2400
// CI hash: 0x12d2400 ??_GWrapper_12d2400@@QEAAPEAXI@Z
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_12d2400.h"

// Not compared: defined so the compiler emits the scalar deleting destructor for Wrapper_12d2400.
void DestroyWrapper_12d2400(Wrapper_12d2400* wrapper)
{
    delete wrapper;
}
