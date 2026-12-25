// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are from the merged header Object130a390.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// 0x1470920 Composite1470920::Slot06
// Adapted bodies: none
#include "Composite1470920.h"

// Makes the check of the base, unless the flag of this class is set; then the answer is no.
bool Composite1470920::Slot06()
{
    if (flag198) {
        return false;
    }
    return CompositeBase130a390::Slot06();
}
