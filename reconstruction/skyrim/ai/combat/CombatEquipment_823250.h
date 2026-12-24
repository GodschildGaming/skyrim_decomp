// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original bodies from the pinned image listing; declarations from the community headers and PDB names labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatEquipment, CombatEquipment::CombatEquipment, CombatEquipment::items, CombatEquipment::slot: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size, IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Allocate, Reallocate, Deallocate, NiPointer, begin, end, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItem, CombatInventoryItem::CATEGORY, kTotal, GetMinRange, GetMaxRange, GetOptimalRange, GetEquipRange, GetType, GetEquipType, GetCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItem::item, itemScore, unk1C, itemSlot, CombatInventoryItemSlot, equipSlot, slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatEquipment::unk1C, unk20, unk24, unk28, kInitialItemCapacity, kMixedCategoryScore, gCombatEquipmentDefaultRange: GUESS(low)
// GetScore, a_slotMask, a_category, allocator, unk0C, unk14: GUESS(low)
// BSTArrayAllocatorFunctor: EXE_RTTI
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatObject.h"

class BGSEquipSlot;
class TESForm;

// The hand slot an inventory item goes in.
struct CombatInventoryItemSlot
{
    BGSEquipSlot* equipSlot;  // 00
    std::uint32_t slot;       // 08; bit mask of the slots used
};

// An entry of the combat inventory; the shared header of this class declares no members.
class CombatInventoryItem : public CombatObject
{
public:
    enum class CATEGORY
    {
        kTotal = 7
    };

    virtual float         GetMinRange();               // 05
    virtual float         GetMaxRange();               // 06
    virtual float         GetOptimalRange();           // 07
    virtual float         GetEquipRange();             // 08
    virtual std::uint32_t GetType() const;             // 09
    virtual std::uint32_t GetEquipType(unsigned int);  // 0A
    virtual CATEGORY      GetCategory() = 0;           // 0B

    TESForm*                item;       // 10
    float                   itemScore;  // 18
    std::uint32_t           unk1C;      // 1C
    CombatInventoryItemSlot itemSlot;   // 20
};
static_assert(offsetof(CombatInventoryItem, itemSlot) == 0x20, "CombatInventoryItem::itemSlot offset");

// A counted reference to an object.
template <class T>
class NiPointer
{
public:
    // The object referred to.
    T* get() const { return object; }

    T* object;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array, and the reservation done through an allocator.
class BSTArrayBase
{
public:
    // The allocator an array operation works through.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elementSize) = 0;
        virtual void Deallocate() = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce09f0

    std::uint32_t size;   // 00
    std::uint32_t unk14;  // 04
};

// The functor that lets the array base work on one kind of allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Works on the given allocator.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

// A growable engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Reserves room for the given number of elements.
    explicit BSTArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }

    // The first element, or nothing when the array is empty.
    T* begin() const
    {
        if (size == 0) {
            return nullptr;
        }
        return static_cast<T*>(data);
    }

    // One past the last element, or nothing when the array is empty.
    T* end() const
    {
        if (size == 0) {
            return nullptr;
        }
        return static_cast<T*>(data) + size;
    }
};

extern float gCombatEquipmentDefaultRange;  // starting value of two of the set's values

// A set of inventory items that could be equipped together.
class CombatEquipment
{
public:
    static constexpr std::uint32_t kInitialItemCapacity = 4;
    static constexpr float         kMixedCategoryScore = -1.0f;

    CombatEquipment();  // compared: 0x823250

    float GetScore(std::uint32_t a_slotMask, CombatInventoryItem::CATEGORY a_category) const;  // compared: 0x823650

    BSTArray<NiPointer<CombatInventoryItem>> items;  // 00
    std::uint32_t                            slot;   // 18
    float                                    unk1C;  // 1C
    float                                    unk20;  // 20
    float                                    unk24;  // 24
    float                                    unk28;  // 28
};
static_assert(sizeof(CombatEquipment) == 0x30, "CombatEquipment size");
