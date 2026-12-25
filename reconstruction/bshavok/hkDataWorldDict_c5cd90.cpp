// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, NameTable_c5cd90.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5cd90 hkDataWorldDict::SetClassMemberDefault
// CI hash: 0xc5cd90 ?SetClassMemberDefault@hkDataWorldDict@@UEAAXAEAUClassHandle@@PEBDPEBX@Z
// Adapted bodies: none.
#include "hkDataWorldDict_c5cd90.h"

// The last member of that name gets the value.
void hkDataWorldDict::SetClassMemberDefault(ClassHandle& a_class, const char* a_name, const void* a_value)
{
    hkDataClassDict* dataClass = a_class.impl;
    const char*      name = a_name ? classes->Intern(a_name) : nullptr;
    dataClass->members._data[FindLast(dataClass->members, name)].defaultValue = a_value;
}
