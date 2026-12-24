// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb65550 Datab65550::SetOffsetb65550
// CI hash: 0xb65550 ?SetOffsetb65550@Datab65550@@QEAAXUFlagb65550@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Datab65550.h"

// Stores a constant offset for a set flag, or zero for a clear one.
void Datab65550::SetOffsetb65550(Flagb65550 a_enabled)
{
    // the flag scales the offset: a conditional gives other code
    unk146 = static_cast<std::uint8_t>(a_enabled.IsSetb65550() * 0x38);
}
