// Source exposure: mixed (through hkpWorldObject_1047ee0.h, community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same form as the matched 0x1047ee0 (unmapped/support/hkpWorldObject_1047ee0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1047e00 hkpWorldObject_1047e00::SetProperty
// CI hash: 0x1047e00 ?SetProperty@hkpWorldObject_1047e00@@SAXPEAV1@IAEBUhkpPropertyValue@@@Z
// Adapted bodies: none.
#include "hkpWorldObject_1047e00.h"

// Sets a property of an object. If the object is in a world, the world is locked for writing meanwhile.
void hkpWorldObject_1047e00::SetProperty(hkpWorldObject_1047e00* a_object, std::uint32_t a_key, const hkpPropertyValue& a_value)
{
    if (a_object) {
        WorldWriteLock lock(a_object->world);
        a_object->setPropertyImpl(a_key, a_value);
    }
}
