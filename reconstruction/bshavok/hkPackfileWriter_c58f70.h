// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkVtableClassRegistry, hkBuiltinTypeRegistry, hkPackfileWriter: EXE_RTTI STANDIN; only what these functions need is declared
// HasVtable, Unk01, Unk02, Unk03, GetClassFromVirtualInstance, Unk04, GetVtableClassRegistry, g_builtinTypeRegistry, g_defaultObjectListener, SetContents, AddObject, unk10, objectIndex, unk30, contentsIndex, contentsClassIndex: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkVtableClassRegistry (hkSingleton<...>); hkBuiltinTypeRegistry (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMapStorage_b08ae0.h"

class hkClass
{
public:
    hkBool HasVtable() const;  // callee at 0xab1cd0
};

class hkVtableClassRegistry : public hkReferencedObject
{
public:
    virtual void           Unk01();
    virtual void           Unk02();
    virtual void           Unk03();
    virtual const hkClass* GetClassFromVirtualInstance(const void* a_object) const;
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                   Unk01();
    virtual void                   Unk02();
    virtual void                   Unk03();
    virtual void                   Unk04();
    virtual hkVtableClassRegistry* GetVtableClassRegistry();
};
extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;
extern void*                  g_defaultObjectListener;

class hkPackfileWriter : public hkReferencedObject
{
public:
    virtual void SetContents(const void* a_object, const hkClass* a_class, const hkVtableClassRegistry* a_registry, void* a_listener);
    void         AddObject(const void* a_object, const hkClass* a_class, const hkVtableClassRegistry* a_registry, void* a_listener,
                void* a_nestedListener);  // callee at 0xc592f0

    std::uint8_t        unk10[0x10];         // 10
    hkPointerMapStorage objectIndex;         // 20
    std::uint8_t        unk30[0x98];         // 30
    std::int32_t        contentsIndex;       // C8
    std::int32_t        contentsClassIndex;  // CC
};
