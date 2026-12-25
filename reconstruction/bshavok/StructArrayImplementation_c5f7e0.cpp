// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched unit 0xc5fc30 (unmapped/support/Ownerc5fc30_c5fc30).
// SPDX-License-Identifier: CC0-1.0
// 0xc5f7e0 StructArrayImplementation::Object::asInt
// CI hash: 0xc5f7e0 ?asInt@Object@StructArrayImplementation@@UEBA_JPEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "StructArrayImplementation_c5f7e0.h"

// Reads the named integer member of this structure.
std::int64_t StructArrayImplementation::Object::asInt(const char* a_name) const
{
    const std::int32_t member = array->FindMember(a_name);
    return array->members[member].values->getInt(index);
}
