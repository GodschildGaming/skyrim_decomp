// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling and the community layouts; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4.cpp:126
// TESForm, formFlags, kDeleted, kDisabled, kTemporary, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, TESObjectREFR, TESBoundObject, IsDeleted, REFR_LOCK::IsLocked, kRefCountMask, OBJ_REFR, data, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPointer, DoorTeleportData, TESObjectREFR::GetLock, TESObjectREFR::GetBaseObject, REFR_LOCK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// key, flags, BSPathingLocation, Pathing, TESObjectREFR::IsAnOwner, Pathing::BuildFollowPath, BSPathing, BSPathing::CanCreatePath: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetTeleportData, TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// IsDisabled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::IsInInteriorOrOutsideWorld, TESObjectREFR::Function3010a0, TESObjectREFR::Function68be80: GUESS(low); all three are names the merged units use, the last two in other classes
// IsTemporary: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Function7badc0, Pathing::Function4d7410, kLockedBit: GUESS(low) STANDIN
// g_pathing31df208, g_searchTarget32507a0, g_foundDoor3250790, g_object31df298, kInteriorDistance, kExteriorDistance: GUESS(low) STANDIN
// refCount, ptr, unk00, unk08, unk14, unk30: GUESS(low) STANDIN
// Adapted bodies: IsDeleted, IsDisabled, IsTemporary, IncRefCount, DecRefCount, IsLocked, operator= are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_e_f4.cpp:659
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_7_f4.cpp:804
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_3_f4.cpp:168
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315bb0.cpp:79
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class DoorTeleportData;
class TESBoundObject;
class TESObjectREFR;

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class TESForm
{
public:
    static constexpr std::uint32_t kDeleted = 1 << 5;
    static constexpr std::uint32_t kDisabled = 1 << 11;
    static constexpr std::uint32_t kTemporary = 1 << 14;

    virtual ~TESForm();

    bool IsDeleted() const { return (formFlags & kDeleted) != 0; }
    bool IsDisabled() const { return (formFlags & kDisabled) != 0; }
    bool IsTemporary() const { return (formFlags & kTemporary) != 0; }

    std::uint8_t  unk08[8];   // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t  unk14[0xC]; // 14
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};

// Counts its holders in the low bits; the others belong to its handle.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0)
        {
            DeleteThis();
        }
    }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct REFR_LOCK
{
    static constexpr std::uint8_t kLockedBit = 1;

    bool IsLocked() const { return (flags & kLockedBit) != 0; }

    std::uint8_t   unk00[8];  // 00
    TESBoundObject* key;       // 08
    std::uint8_t   flags;     // 10
};
static_assert(offsetof(REFR_LOCK, flags) == 0x10, "flags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    DoorTeleportData* GetTeleportData();    // callee at 0x301090
    REFR_LOCK*        GetLock();            // callee at 0x301360
    bool              IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0
    const NiPoint3&   Function3010a0();     // callee at 0x3010a0
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_arg2, bool a_arg3) const;  // callee at 0x2f41e0
    bool  IsAnOwner(const TESObjectREFR* a_other, bool a_arg2, bool a_arg3);                        // callee at 0x300cf0
    bool  Function68be80(TESBoundObject* a_item, std::int32_t a_arg2, std::int32_t a_arg3, std::int32_t a_arg4,
         std::int32_t* a_status);  // callee at 0x68be80

    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");

// Holds a counted reference to an object.
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* previous = ptr;
        if (previous != a_object)
        {
            if (a_object)
            {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (previous)
            {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// A point in the world and the part of the navigation mesh it lies on.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    std::uint8_t unk00[0x30];  // 00
};

class BSPathing
{
public:
    bool CanCreatePath(const BSPathingLocation& a_from, const BSPathingLocation& a_to, void* a_arg3);  // callee at 0x11bade0
};

class Pathing : public BSPathing
{
public:
    BSPathingLocation BuildFollowPath(TESObjectREFR* a_target);                                // callee at 0x4d71a0
    BSPathingLocation Function4d7410(const NiPoint3& a_position, TESObjectREFR* a_reference);  // callee at 0x4d7410
};

// A door farther from the search target than this always qualifies; a nearer one must be closer to the walker than to
// the target. The first value holds when the target is indoors. The code compares squares.
constexpr float kInteriorDistance = 128.0f;
constexpr float kExteriorDistance = 800.0f;

extern Pathing*                 g_pathing31df208;       // data at 0x31df208
extern TESObjectREFR*           g_searchTarget32507a0;  // data at 0x32507a0
extern NiPointer<TESObjectREFR> g_foundDoor3250790;     // data at 0x3250790
extern TESBoundObject*          g_object31df298;        // data at 0x31df298

// Looks at one reference of a search: keeps it, and ends the search, if it is a door that the other one can walk to and open.
bool Function7badc0(TESObjectREFR* a_reference, TESObjectREFR* a_other);
