// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_5_o2.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_6_o2.cpp:467
// 0xb2e7a0 hkBuiltinTypeRegistry::addType
// CI hash: 0xb2e7a0 ?addType@hkBuiltinTypeRegistry@@UEAAXPEBVhkTypeInfo@@PEBVhkClass@@@Z
// 0xb2ed10 hkDefaultBuiltinTypeRegistry::init
// CI hash: 0xb2ed10 ?init@hkDefaultBuiltinTypeRegistry@@QEAAXXZ
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkBuiltinTypeRegistry_b2e7a0.h"

// Adds one type to all three registries; only a class with interfaces is also filed under its virtual table.
void hkBuiltinTypeRegistry::addType(const hkTypeInfo* a_info, const hkClass* a_class)
{
    hkClassNameRegistry* names = g_classNames3270918;
    names->registerClass(a_class, a_class->getName());
    g_typeInfos3270908->addType(a_info);
    if (a_class->getNumInterfaces() > 0)
    {
        g_vtableClasses3270910->registerVtable(a_info->m_vtable, a_class);
    }
}

// Fills the registries with the types that are built into the program.
void hkDefaultBuiltinTypeRegistry::init()
{
    g_classNames3270918->registerClassList(g_builtinClassList3260f78);
    hkTypeInfoRegistry* typeInfos = g_typeInfos3270908;
    for (const hkTypeInfo* const* info = g_builtinTypeInfos1a866c0; *info; ++info)
    {
        typeInfos->addType(*info);
    }
    g_vtableClasses3270910->registerList(g_builtinTypeInfos1a866c0, g_builtinClasses1a877f0);
}
