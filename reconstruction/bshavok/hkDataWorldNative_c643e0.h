// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldNative, hkDataClassNative: EXE_RTTI STANDIN; only what these functions need is declared
// klass, world, ClassRegistry, Unk01, Unk02, Unk03, GetClassByName, ClassTable, Find, Insert, unk00, FindClass, registry, unk18, classes: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkDataWorldNative (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class hkDataWorldNative;

class hkDataClassNative : public hkDataClassImpl
{
public:
    // A view on a class that already exists.
    hkDataClassNative(const void* a_class, hkDataWorldNative* a_world) :
        klass(a_class),
        world(a_world)
    {}
    ~hkDataClassNative() override;

    // Takes the block from the heap of this thread.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkDataClassNative*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_object);

    const void*        klass;  // 10
    hkDataWorldNative* world;  // 18
};

class ClassRegistry : public hkReferencedObject
{
public:
    virtual void        Unk01();
    virtual void        Unk02();
    virtual void        Unk03();
    virtual const void* GetClassByName(const char* a_name) const;
};

class ClassTable
{
public:
    hkDataClassNative* Find(const char* a_name, void* a_default) const;     // callee at 0xab5ab0
    void               Insert(const char* a_name, hkDataClassNative* a_class);  // callee at 0xab5b10

    void* unk00;  // 00
};

class hkDataWorldNative : public hkReferencedObject
{
public:
    virtual hkDataClassNative* FindClass(const char* a_name);

    ClassRegistry* registry;    // 10
    std::uint8_t   unk18[0x8];  // 18
    ClassTable     classes;     // 20
};
