// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 3 and New Vegas siblings, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster, CombatObject, CombatInventoryItemMagic, CombatInventoryItemMagic::GetMagic, CombatMagicCaster::inventoryItem, CombatMagicCaster::magicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCaster::CombatMagicCaster, CombatMagicCaster::~CombatMagicCaster, CombatObject::~CombatObject, a_item: GUESS(low)
// CombatInventoryItemMagic::Slot02 to Slot15, CombatInventoryItemMagic::unk10, CombatInventoryItemMagic::unk38: GUESS(low)
// NiRefObject, NiRefObject::NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator->: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared NiPointer.h has a constructor that does not count live objects
// NiRefObject::refCount, NiPointer::ptr, g_refObjectCount331c620, a_object: GUESS(low)
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount and NiPointer::~NiPointer as similar to the sibling lines below; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The number of reference counted objects alive.
extern long g_refObjectCount331c620;

// The reference counted base of the engine objects.
class NiRefObject
{
public:
    // Starts unreferenced and counts itself.
    NiRefObject() : refCount(0)
    {
        // the total is shared between threads
        _InterlockedIncrement(&g_refObjectCount331c620);
    }

    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// An owning pointer to a reference counted object.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object, if any.
    explicit NiPointer(T* a_object) : ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    // Releases the held object.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Gives access to the held object.
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

class MagicItem;

// The base class of the combat behaviour objects.
class CombatObject : public NiRefObject
{
public:
    virtual ~CombatObject();
};

// The inventory entry a magic caster works from, down to the slot and the member read here.
class CombatInventoryItemMagic : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual MagicItem* GetMagic();  // 16

    std::uint8_t unk10[0x28];  // 10
    float        unk38;        // 38, read by 0x837410
};
static_assert(offsetof(CombatInventoryItemMagic, unk38) == 0x38, "CombatInventoryItemMagic::unk38 offset");

// Casts one magic item in combat.
class CombatMagicCaster : public CombatObject
{
public:
    explicit CombatMagicCaster(CombatInventoryItemMagic* a_item);  // compared: 0x833410
    virtual ~CombatMagicCaster();

    NiPointer<CombatInventoryItemMagic> inventoryItem;  // 10
    MagicItem*                          magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "CombatMagicCaster::inventoryItem offset");
