// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: original reconstruction from the pinned image listing; the table is that of CombatObjectFactoryTable_ad750.h, an own header not published yet
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterCombatObject_aea40: EXE_RTTI; the name without the suffix
// CombatObjectManager_aea40, CombatObjectFactoryMap_aea40, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory_1c710.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

// Stands for the combat object manager in the registrations that contain its accessor. The registrations that
// CombatObjectFactoryTable_ad750.h serves call it.
struct CombatObjectManager_aea40 : public BSTCreateFactoryManager<unsigned int, CombatObject, 256>
{
};

// The same table with an insertion that takes the creator by value. It has no constructor of its own, so the manager
// clears the whole table before the constructor of the base runs.
class CombatObjectFactoryMap_aea40 : public CombatObjectFactoryTable_ad750
{
public:
    // Stores the creator under the key. The merged table declares its values as integers.
    void Insert(const std::uint32_t& a_key, IBSTCreator<CombatObject>* a_creator)
    {
        bool replaced;
        Function80d6f0(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};
static_assert(sizeof(CombatObjectFactoryMap_aea40) == 0x1820, "CombatObjectFactoryMap_aea40 size");

template <>
struct FactoryTable_1c710<CombatObjectManager_aea40>
{
    typedef std::uint32_t KeyType;
    typedef CombatObjectFactoryMap_aea40 Type;
};

// The merged registration class lacks the constructor that takes the key, so it is repeated with a suffix.
template <class T>
class AutoRegisterCombatObject_aea40 : public AutoRegisterCreator_1c710<T, CombatObjectManager_aea40>
{
public:
    typedef AutoRegisterCreator_1c710<T, CombatObjectManager_aea40> Base;

    explicit AutoRegisterCombatObject_aea40(const typename Base::KeyType& a_key) : Base(a_key) {}
};
