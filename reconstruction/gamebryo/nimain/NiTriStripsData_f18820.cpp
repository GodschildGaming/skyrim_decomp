// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged header of 0xf1ef30.
// SPDX-License-Identifier: CC0-1.0
// 0xf18820 NiTriStripsData_f18820::IsEqual
// CI hash: 0xf18820 ?IsEqual@NiTriStripsData_f18820@@QEAA_NPEAVNiObject@@@Z
// Adapted bodies: none
#include "NiTriStripsData_f18820.h"

// Compares the base data, then every strip length, then every strip index.
bool NiTriStripsData_f18820::IsEqual(NiObject* a_object)
{
    if (!NiTriBasedGeomData::IsEqual(a_object)) {
        return false;
    }

    const NiTriStripsData_f18820* other = reinterpret_cast<const NiTriStripsData_f18820*>(a_object);
    if (numStrips != other->numStrips) {
        return false;
    }

    std::uint32_t index;
    for (index = 0; index < numStrips; ++index) {
        if (stripLengths[index] != other->stripLengths[index]) {
            return false;
        }
    }

    const std::uint32_t indexCount = GetStripIndexCount();
    for (index = 0; index < indexCount; ++index) {
        if (stripLists[index] != other->stripLists[index]) {
            return false;
        }
    }
    return true;
}
