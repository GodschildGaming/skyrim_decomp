// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction from the pinned image listing; the class names and the hierarchy are those of the merged AutoRegisterFactory.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterFactory_1c710, AutoRegisterCreator_1c710, AutoRegisterPathing_1c710, AutoRegisterSmartPtrDerivedPathingType_1c710: EXE_RTTI; the names without the suffix
// FactoryTable_1c710, FactoryManagerBase_1c710, FactoryManager_1c710, GetSingleton, singleton, unk00, creator, table, Insert, KeyType, a_key: GUESS(low)
#pragma once

#include "AutoRegisterFactory.h"

#include <cstdint>

// Names the scatter table of a manager. Each manager has its own specialization, beside the layout of its table.
template <class Manager>
struct FactoryTable_1c710;

// The part of a manager before its table. No code read here uses it.
struct FactoryManagerBase_1c710
{
    std::uint64_t unk00;  // 00, not set by the constructor
};

// The one object of a manager, made on first use. The merged declaration of a manager has no members.
template <class Manager>
class FactoryManager_1c710 : public FactoryManagerBase_1c710, public FactoryTable_1c710<Manager>::Type
{
public:
    typedef typename FactoryTable_1c710<Manager>::Type Table;

    // Starts with an empty table.
    FactoryManager_1c710() : Table() {}

    // Returns the manager's only object.
    static FactoryManager_1c710* GetSingleton()
    {
        static FactoryManager_1c710 singleton;
        return &singleton;
    }
};

// The merged registration classes lack the constructors that take the key, so the ones below repeat them with a suffix.
template <class Parent, class Manager>
class AutoRegisterFactory_1c710 : public Parent
{
public:
    typedef typename FactoryTable_1c710<Manager>::KeyType KeyType;

    // Adds the new object to its manager under the key.
    explicit AutoRegisterFactory_1c710(const KeyType& a_key)
    {
        IBSTCreator<typename Manager::InterfaceType>* creator = this;
        typename FactoryTable_1c710<Manager>::Type* table = FactoryManager_1c710<Manager>::GetSingleton();
        table->Insert(a_key, creator);
    }
};

template <class T, class Manager>
class AutoRegisterCreator_1c710 : public AutoRegisterFactory_1c710<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>
{
public:
    typedef AutoRegisterFactory_1c710<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager> Base;

    explicit AutoRegisterCreator_1c710(const typename Base::KeyType& a_key) : Base(a_key) {}
};

template <class T, class Manager>
class AutoRegisterPathing_1c710 : public AutoRegisterCreator_1c710<T, Manager>
{
public:
    typedef AutoRegisterCreator_1c710<T, Manager> Base;

    explicit AutoRegisterPathing_1c710(const typename Base::KeyType& a_key) : Base(a_key) {}
};

template <class T, class I, unsigned int Size>
class AutoRegisterSmartPtrDerivedPathingType_1c710 : public AutoRegisterCreator_1c710<T, BSTSmartPointerPathingFactoryManager<I, Size>>
{
public:
    typedef AutoRegisterCreator_1c710<T, BSTSmartPointerPathingFactoryManager<I, Size>> Base;

    explicit AutoRegisterSmartPtrDerivedPathingType_1c710(const typename Base::KeyType& a_key) : Base(a_key) {}
};
