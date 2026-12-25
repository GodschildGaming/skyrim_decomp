// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ClassAllocation_abe870::operator==.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabe870 ClassAllocation_abe870::operator==
// CI hash: 0xabe870 ??8ClassAllocation_abe870@@QEBA?AUTrackerBool_abe870@@AEBU0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_3_o2.cpp:878
// Adapted bodies: ClassAllocation_abe870::operator==.
// CrashLogger lists 0xabe870 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "ClassAllocation_abe870.h"

// Names are compared as texts when their addresses differ; a missing name equals only another missing one.
TrackerBool_abe870 ClassAllocation_abe870::operator==(const ClassAllocation_abe870& a_other) const
{
    TrackerBool_abe870 result;
    if (typeName != a_other.typeName) {
        if (!typeName || !a_other.typeName || CompareText_abe870(typeName, a_other.typeName) != 0) {
            result.value = 0;
            return result;
        }
    }
    result.value = size == a_other.size && memory == a_other.memory && flags == a_other.flags ? 1 : 0;
    return result;
}
