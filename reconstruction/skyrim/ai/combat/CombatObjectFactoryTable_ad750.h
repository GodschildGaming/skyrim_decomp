// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_80d6f0.h. The classes follow skyrim_shared/pathfinding/PathingRequestFactoryTable_88a40.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject: EXE_RTTI
// AutoRegisterCombatObject_ad750: EXE_RTTI; the name without the suffix
// CombatObjectFactoryTable_ad750, CombatObjectFactoryMap_ad750, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory_a8000.h"
#include "../../../leaves/StaticZeroTable.h"
#include "../../../unmapped/support/Function_80d6f0.h"

#include <cstdint>

// The scatter table of the combat object manager. The merged layout has no constructor and no destructor.
// The merged StaticZeroTable compares the function that returns the manager, 0x80dc90, with a stand-in for it.
class CombatObjectFactoryTable_ad750 : public Function_80d6f0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    CombatObjectFactoryTable_ad750()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry80d6f0*>(Sentinel_20b96b0);
        entries = nullptr;
    }

    ~CombatObjectFactoryTable_ad750();  // external

    // Stores the creator under the key. The merged table declares its values as integers.
    void Insert(const std::uint32_t& a_key, IBSTCreator<CombatObject>* const& a_creator)
    {
        bool replaced;
        Function80d6f0(a_key, reinterpret_cast<const std::uint64_t&>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class CombatObjectFactoryMap_ad750 : public CombatObjectFactoryTable_ad750
{
};
static_assert(sizeof(CombatObjectFactoryMap_ad750) == 0x1820, "CombatObjectFactoryMap_ad750 size");

template <>
struct FactoryTable_1c710<BSTCreateFactoryManager<unsigned int, CombatObject, 256>>
{
    typedef std::uint32_t KeyType;
    typedef CombatObjectFactoryMap_ad750 Type;
};

// The merged registration class lacks the constructor that takes the key, so it is repeated with a suffix.
template <class T>
class AutoRegisterCombatObject_ad750 : public AutoRegisterCreator_a8000<T, BSTCreateFactoryManager<unsigned int, CombatObject, 256>>
{
public:
    typedef AutoRegisterCreator_a8000<T, BSTCreateFactoryManager<unsigned int, CombatObject, 256>> Base;

    explicit AutoRegisterCombatObject_ad750(const typename Base::KeyType& a_key) : Base(a_key) {}
};
