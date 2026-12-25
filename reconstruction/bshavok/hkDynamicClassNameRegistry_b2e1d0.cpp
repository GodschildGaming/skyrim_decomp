// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2e1d0 hkDynamicClassNameRegistry_b2e1d0::registerClass
// CI hash: 0xb2e1d0 ?registerClass@hkDynamicClassNameRegistry_b2e1d0@@UEAAXPEBVhkClassb2e1d0@@PEBD@Z
// Adapted bodies: none.
#include "hkDynamicClassNameRegistry_b2e1d0.h"

// Adds a class under the given name, or under its own name if none is given.
void hkDynamicClassNameRegistry_b2e1d0::registerClass(const hkClassb2e1d0* a_class, const char* a_name)
{
    const char* name = a_name ? a_name : a_class->GetName();
    map.Insert(name, a_class);
}
