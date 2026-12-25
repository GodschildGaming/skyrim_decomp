// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:515
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:11
// TESKey, REFR_LOCK, Flag, kLocked, key, flags, GetEditorLocation1, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESBoundObject, BGSKeyword, BGSLocation, NiAVObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLock, IsAnOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// objectReference: GUESS(low) STANDIN; the community headers keep it in a member called data
// GetLinkedRef, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: GUESS(low) STANDIN
// TESObjectREFR, BSHandleRefObject, QRefCount, BSPointerHandle, BSPointerHandleManagerInterface, CreateHandle, GetHandle, handle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectCELL, IsDead, IsDeleted, IsDisabled, IsIgnored, location, parentCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_nullHandle219e55c, UnkNN, unkNN: GUESS(low) STANDIN; NN is the number of the virtual slot or the offset
// GetHandleBits: GUESS(low) STANDIN
// BSHandleRefObject, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, refCount, unk0C: declared alike in skyrim_shared/refs/BSPointerHandleLookup.h
// GetWaterHeight, DeleteThis, IncRefCount, DecRefCount, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: QRefCount, IncRefCount, DecRefCount, IsDeleted, IsDisabled are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32 (MIT): QRefCount
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:504
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39882
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:399
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e31650.cpp:182
#pragma once

#include <intrin.h>

#include "skyrim_shared/forms/TESForm_532c50.h"

class Actor;
class BGSKeyword;
class BGSLocation;
class NiAVObject;
class TESBoundObject;
class TESKey;
class TESObjectCELL;

template <class T>
class BSPointerHandle;

// The lock of a door or container.
struct REFR_LOCK
{
    enum Flag : std::uint8_t
    {
        kLocked = 1 << 0
    };

    std::uint8_t unk00[8];  // 00
    TESKey*      key;       // 08
    std::uint8_t flags;     // 10
    std::uint8_t unk11[7];  // 11
};

// A counted object that handles can name. The low ten bits of the word count the references, the rest belongs to the handle.
class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Partial view of an object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk7A();
    virtual void Unk7B();
    virtual void Unk7C();
    virtual void Unk7D();
    virtual void Unk7E();
    virtual void Unk7F();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk8A();
    virtual void Unk8B();
    virtual void Unk8C();
    virtual void Unk8D();
    virtual void Unk8E();
    virtual void Unk8F();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Unk9A();
    virtual void Unk9B();
    virtual void Unk9C();
    virtual void Unk9D();
    virtual void Unk9E();
    virtual void Unk9F();
    virtual void UnkA0();
    virtual void UnkA1();

    float GetWaterHeight() const;  // callee at 0x2f5860
    // The lock data, or null when the reference has no lock.
    REFR_LOCK* GetLock() const;  // callee at 0x301360
    bool IsAnOwner(const Actor* a_actor, bool a_checkFactions, bool a_checkBase) const;  // callee at 0x300cf0
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050
    BSPointerHandle<TESObjectREFR> CreateRefHandle();    // callee at 0x2f60c0

    bool IsDeleted() const { return (iFormFlags >> 5) & 1; }
    bool IsDisabled() const { return (iFormFlags >> 11) & 1; }
    bool IsIgnored() const { return (iFormFlags >> 14) & 1; }

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0xC];       // 48
    float           location[3];      // 54
    TESObjectCELL*  parentCell;       // 60
    std::uint8_t    unk68[0x30];      // 68
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

extern const std::uint32_t g_nullHandle219e55c;  // data at 0x219e55c, the handle of no reference

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(g_nullHandle219e55c) {}
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}

    bool operator==(const BSPointerHandle& a_other) const { return handle == a_other.handle; }

    std::uint32_t handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle<T> CreateHandle(T* a_object);  // callee at 0x17e640

    // An object that nobody references any more gets the null handle.
    static BSPointerHandle<T> GetHandle(T* a_object)
    {
        if (a_object && a_object->QRefCount() == 0) {
            return BSPointerHandle<T>();
        }
        return CreateHandle(a_object);
    }

    // The same as a plain number, for storing in an existing handle.
    static std::uint32_t GetHandleBits(T* a_object)
    {
        if (a_object && a_object->QRefCount() == 0) {
            return g_nullHandle219e55c;
        }
        BSPointerHandle<T> created = CreateHandle(a_object);
        return created.handle;
    }
};
