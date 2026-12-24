// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92f50 TelekinesisEffect::Initialize
// Adapted bodies: none.
#include "TelekinesisEffect_92f50.h"

// Register the telekinesis factory and update callback.
void TelekinesisEffect::Initialize()
{
    TelekinesisEffect_92f50Register(&g_TelekinesisEffect_92f50Registrar, 20,
        TelekinesisEffect_92f50Create, TelekinesisEffect_92f50Update, nullptr);
}
