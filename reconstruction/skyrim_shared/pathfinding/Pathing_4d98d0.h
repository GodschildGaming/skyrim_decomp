// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, array storage calls as in solved BSFurnitureMarkerArray29bc20_29bc20, except NiPoint3::operator= (see its sibling citation); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// TeleportDoorSearch: STANDIN EXE_RTTI; without its base, partial view of the class in TeleportDoorSearch_4e4820.h
// TeleportDoorSearch::TeleportDoorSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the arrays are partial views
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, _data, _capacity, _size, a_count, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// Function4d98d0, Function4e48b0, Function4e6c70, Functionce0c10, Reserve, Result4d98d0, Element4d98d0, first, second, allocator, kMemContext4E, kReservedItems, a_from, a_to, a_result, a_arg4, a_arg5, a_arg6, a_arg7, a_functor, a_capacity, a_wanted, a_allocator: GUESS(low)
// unk00, unk04, unk08, unk0C, unk30, unk3C: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted in the units 11bc210, 11b9af0, 11b9c10, 4d7d70, 4d98d0 and 11be520, which share this body. It reached 11bc210 through the solved unit BSNavmesh_11e22c0.h, which adapted it from there; 11b9af0 and 11b9c10 followed BSPathingLocation_11b66b0.h, 4d7d70 and 4d98d0 followed Pathing_4d79f0.h, which both only note the resemblance; 11be520 followed bshavok/bhkLiquidAction_10bf080.h, which has no note
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, treated as adapted; the file itself was not used)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

struct NiPoint3
{
    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;
        virtual void Deallocate() = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    void Functionce0c10(IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_elemSize);

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Asks for room for a number of items.
    void Reserve(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        Functionce0c10(functor, _capacity, a_count, sizeof(T));
    }
};

// One item of the result arrays; only its size is known.
struct Element4d98d0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Element4d98d0) == 0x18, "Element4d98d0 size");

class Result4d98d0
{
public:
    // guess: empties both arrays.
    void Function4e6c70();

    BSTArray<Element4d98d0> first;   // 00
    BSTArray<Element4d98d0> second;  // 18
    NiPoint3 unk30;                  // 30
    NiPoint3 unk3C;                  // 3C
};
static_assert(offsetof(Result4d98d0, second) == 0x18, "Result4d98d0::second offset");
static_assert(offsetof(Result4d98d0, unk30) == 0x30, "Result4d98d0::unk30 offset");

class TeleportDoorSearch
{
public:
    TeleportDoorSearch();
    virtual ~TeleportDoorSearch();

    bool Function4e48b0(const NiPoint3& a_from, const NiPoint3& a_to, Result4d98d0& a_result, std::uint32_t a_arg4, float a_arg5,
        void* a_arg6, std::uint32_t a_arg7);

    std::uint8_t unk08[0x1D8];  // 08
};
static_assert(sizeof(TeleportDoorSearch) == 0x1E0, "TeleportDoorSearch size");

class Pathing
{
public:
    bool Function4d98d0(const NiPoint3& a_from, const NiPoint3& a_to, Result4d98d0& a_result, std::uint32_t a_arg4, float a_arg5,
        void* a_arg6, std::uint32_t a_arg7);  // compared: 0x4d98d0
};
