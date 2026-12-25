// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; a Fallout 3 sibling file is cited only for a resemblance the origin check reports, it was not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterReanimate, CombatMagicCaster, CombatObject, NiRefObject: EXE_RTTI
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, CombatMagicCaster::inventoryItem, CombatMagicCaster::magicItem, CombatMagicCaster::SetupAimController, CombatInventoryItemMagic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatProjectileAimController, CombatController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount, NiRefObject::unk0C, NiRefObject::DecRefCount, NiRefObject::IncRefCount, g_refObjectCount331c620, CombatInventoryItemMagic::Slot02 to CombatInventoryItemMagic::Slot15, CombatInventoryItemMagic::GetMagicItem16, CombatMagicCaster::Slot05 to CombatMagicCaster::Slot0C, RefrPointer18ff80: GUESS(low)
// CombatPointer, CombatPointer::operator=, CombatPointer::get, CombatPointer::ptr: STANDIN GUESS(low); the counted pointer of the combat objects
// CombatMagicCasterReanimate::aimController, CombatMagicCasterReanimate::targetHandle, CombatProjectileAimController::unk10, CombatProjectileAimController::combatController, CombatProjectileAimController::targetHandle, CombatProjectileAimController::unk34, CombatProjectileAimController::flags, SaveObject854fa0, FindTarget837d80: GUESS(low)
// HandleManager18ff80, BSPointerHandle, BSPointerHandleSmartPointer, NiPointer, BGSSaveGameBuffer, ObjectRefHandle: from the included shared headers, labelled there
// Adapted bodies: none known in this header. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class BGSLoadGameBuffer;
class CombatController;

// Number of live reference-counted objects.
extern long g_refObjectCount331c620;

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // the live-object count is shared across threads
        _InterlockedIncrement(&g_refObjectCount331c620);
    }
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Returns how many references are left.
    long DecRefCount()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    ~CombatObject() override;                                     // 00; callee at 0x854f30
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03; callee at 0x854f80
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatInventoryItemMagic : public NiRefObject
{
public:
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual void Slot07();                    // 07
    virtual void Slot08();                    // 08
    virtual void Slot09();                    // 09
    virtual void Slot0A();                    // 0A
    virtual void Slot0B();                    // 0B
    virtual void Slot0C();                    // 0C
    virtual void Slot0D();                    // 0D
    virtual void Slot0E();                    // 0E
    virtual void Slot0F();                    // 0F
    virtual void Slot10();                    // 10
    virtual void Slot11();                    // 11
    virtual void Slot12();                    // 12
    virtual void Slot13();                    // 13
    virtual void Slot14();                    // 14
    virtual void Slot15();                    // 15
    virtual void* GetMagicItem16();          // 16
};

// Aims a projectile for a combat controller; only the fields used here are named.
class CombatProjectileAimController : public NiRefObject
{
public:
    std::uint64_t     unk10[3];          // 10
    CombatController* combatController;  // 28
    ObjectRefHandle   targetHandle;      // 30
    std::uint32_t     unk34[2];          // 34
    std::uint32_t     flags;             // 3C
};
static_assert(offsetof(CombatProjectileAimController, combatController) == 0x28, "combatController offset");
static_assert(offsetof(CombatProjectileAimController, targetHandle) == 0x30, "targetHandle offset");
static_assert(offsetof(CombatProjectileAimController, flags) == 0x3C, "flags offset");

// Holds one reference to a combat object.
template <class T>
class CombatPointer
{
public:
    CombatPointer() : ptr(nullptr) {}

    explicit CombatPointer(T* a_object) : ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    ~CombatPointer()
    {
        T* const held = ptr;
        if (held) {
            const long left = held->DecRefCount();
            if (left == 0) {
                held->DeleteThis();
            }
        }
    }

    // Takes the new reference before it drops the old one.
    CombatPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old && old->DecRefCount() == 0) {
                old->DeleteThis();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

class CombatMagicCaster : public CombatObject
{
public:
    // Keeps a reference to the item and asks it for its magic item.
    explicit CombatMagicCaster(CombatInventoryItemMagic* a_item);
    ~CombatMagicCaster() override {}

    virtual void Slot05();                                                     // 05
    virtual void Slot06();                                                     // 06
    virtual void Slot07();                                                     // 07
    virtual void Slot08();                                                     // 08
    virtual void Slot09();                                                     // 09
    virtual void Slot0A();                                                     // 0A
    virtual void Slot0B();                                                     // 0B
    virtual void Slot0C();                                                     // 0C
    virtual void SetupAimController(CombatProjectileAimController* a_controller);  // 0D

    CombatPointer<CombatInventoryItemMagic> inventoryItem;  // 10
    void*                                   magicItem;      // 18
};
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

class CombatMagicCasterReanimate : public CombatMagicCaster
{
public:
    explicit CombatMagicCasterReanimate(CombatInventoryItemMagic* a_item);  // compared: 0x837660
    ~CombatMagicCasterReanimate() override;                                 // compared: 0x8376f0

    std::uint32_t GetObjectType() override;                                             // 02
    void          SaveGame(BGSSaveGameBuffer* a_buffer) override;                       // 03; compared: 0x837bf0
    void          SetupAimController(CombatProjectileAimController* a_controller) override;  // 0D; compared: 0x837b70

    CombatPointer<CombatProjectileAimController> aimController;  // 20
    ObjectRefHandle                              targetHandle;   // 28
};
static_assert(offsetof(CombatMagicCasterReanimate, aimController) == 0x20, "aimController offset");
static_assert(offsetof(CombatMagicCasterReanimate, targetHandle) == 0x28, "targetHandle offset");
static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "CombatMagicCasterReanimate size");

using RefrPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<TESObjectREFR>>;

// Saves the id of a combat object.
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, void* a_object);  // callee at 0x854fa0, declared only

// guess: picks the body to raise for the item and returns its handle.
ObjectRefHandle& FindTarget837d80(ObjectRefHandle& a_out, CombatController* a_controller, CombatInventoryItemMagic* a_item);  // callee at 0x837d80, declared only
