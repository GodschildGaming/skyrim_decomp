// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_5_o2.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_6_o2.cpp:467
// hkTypeInfo, m_typeName, m_scopedName, m_finish, m_cleanup, m_vtable, m_size, hkClass: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// addType, registerVtable, registerList, init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkBuiltinTypeRegistry, hkDefaultBuiltinTypeRegistry, hkTypeInfoRegistry, hkVtableClassRegistry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkClassNameRegistry, registerClass, registerClassList, g_classNames3270918, g_typeInfos3270908, g_vtableClasses3270910: GUESS(low) STANDIN
// g_builtinClassList3260f78, g_builtinTypeInfos1a866c0, g_builtinClasses1a877f0: GUESS(low) STANDIN
// UnkNN: GUESS(low) STANDIN; NN is the number of the virtual slot
// a_class, a_classes, a_info, a_name, a_typeInfos, a_vtable: GUESS(low) STANDIN; parameter names
#pragma once

#include "hkClass_ab16c0.h"

#include <cstddef>

// Describes one serialised type: its names, its construction hooks and its virtual table.
class hkTypeInfo
{
public:
    const char*        m_typeName;    // 00
    const char*        m_scopedName;  // 08
    void*              m_finish;      // 10
    void*              m_cleanup;     // 18
    const void*        m_vtable;      // 20
    unsigned long long m_size;        // 28
};
static_assert(offsetof(hkTypeInfo, m_vtable) == 0x20, "m_vtable offset");

// Finds a class by its name.
class hkClassNameRegistry
{
public:
    virtual ~hkClassNameRegistry();  // 00
    virtual void Unk01();            // 01
    virtual void Unk02();            // 02
    virtual void Unk03();            // 03
    virtual void Unk04();            // 04
    virtual void Unk05();            // 05
    virtual void Unk06();            // 06
    virtual void registerClass(const hkClass* a_class, const char* a_name);   // 07
    virtual void Unk08();            // 08
    virtual void registerClassList(const hkClass* const* a_classes);          // 09
};

// Finds a type record by its name.
class hkTypeInfoRegistry
{
public:
    virtual ~hkTypeInfoRegistry();                   // 00
    virtual void Unk01();                            // 01
    virtual void Unk02();                            // 02
    virtual void addType(const hkTypeInfo* a_info);  // 03
};

// Finds the class of an object by its virtual table.
class hkVtableClassRegistry
{
public:
    virtual ~hkVtableClassRegistry();                                          // 00
    virtual void Unk01();                                                      // 01
    virtual void Unk02();                                                      // 02
    virtual void registerVtable(const void* a_vtable, const hkClass* a_class);  // 03

    void registerList(const hkTypeInfo* const* a_typeInfos, const hkClass* const* a_classes);  // callee at 0xbfe4f0
};

extern hkClassNameRegistry*   g_classNames3270918;     // data at 0x3270918
extern hkTypeInfoRegistry*    g_typeInfos3270908;      // data at 0x3270908
extern hkVtableClassRegistry* g_vtableClasses3270910;  // data at 0x3270910

extern const hkClass*    g_builtinClassList3260f78[];  // data at 0x3260f78, ends with a null entry
extern const hkTypeInfo* g_builtinTypeInfos1a866c0[];  // data at 0x1a866c0, ends with a null entry
extern const hkClass*    g_builtinClasses1a877f0[];    // data at 0x1a877f0, one class per type record

// The three registries of the types that are built into the program, seen as one.
class hkBuiltinTypeRegistry
{
public:
    virtual ~hkBuiltinTypeRegistry();                                       // 00
    virtual void Unk01();                                                   // 01
    virtual void Unk02();                                                   // 02
    virtual void Unk03();                                                   // 03
    virtual void Unk04();                                                   // 04
    virtual void Unk05();                                                   // 05
    virtual void addType(const hkTypeInfo* a_info, const hkClass* a_class);  // 06
};

class hkDefaultBuiltinTypeRegistry : public hkBuiltinTypeRegistry
{
public:
    void init();
};
