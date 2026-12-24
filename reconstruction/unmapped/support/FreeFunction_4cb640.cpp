// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name through the header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4cb640 Function4cb640
// CI hash: 0x4cb640 ?Function4cb640@@YAXPEAUOwner4cb640@@@Z
// Adapted bodies: none.
#include "FreeFunction_4cb640.h"

// Visits the entries of the owner's table with the fixed callback.
void Function4cb640(Owner4cb640* a_owner)
{
    a_owner->table10.ForEach4d1850(&Function4d14c0);
}
