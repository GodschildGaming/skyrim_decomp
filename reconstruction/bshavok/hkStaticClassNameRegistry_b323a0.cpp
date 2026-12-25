// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 PDB layout; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb323a0 hkStaticClassNameRegistry_b323a0::hkStaticClassNameRegistry_b323a0
// CI hash: 0xb323a0 ??0hkStaticClassNameRegistry_b323a0@@QEAA@PEBQEBVhkClass@@HPEBD@Z
// Adapted bodies: none.
#include "hkStaticClassNameRegistry_b323a0.h"

// Refers to a table of classes that is ready for use.
hkStaticClassNameRegistry_b323a0::hkStaticClassNameRegistry_b323a0(const hkClass* const* a_classes, std::int32_t a_classVersion, const char* a_name) :
    hkClassNameRegistry(),
    m_classes(a_classes),
    m_classVersion(a_classVersion),
    m_ready(1)
{
    m_name = a_name;
}
