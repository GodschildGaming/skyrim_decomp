// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h and BSFixedString.h).
// Code origin: adapted from the merged AutoRegisterFactory.h, which declares the same classes without the constructors written here; the constructors are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterFactory_81cd0, AutoRegisterCreator_81cd0, BSTCreateFactoryManager_81cd0: EXE_RTTI; the names without the address suffix
// NamedCreatorStorage, NamedCreatorStorage::Entry, NamedCreatorTable, emptySentinel, PreviousValueIgnorer, SetAt, SetAtImpl, GetSingleton, Register, key, value, next, capacity, freeCount, lastFree, sentinel, inlineEntries, entries, creators, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "AutoRegisterFactory.h"

// Told about a value that an insertion replaces; does nothing with it.
struct PreviousValueIgnorer
{
};

// The storage of a manager's table, empty at first: creators of I by the name of their product, Size of them
// stored in place.
template <class I, unsigned int Size>
struct NamedCreatorStorage
{
    struct Entry
    {
        BSFixedString key;      // 00
        IBSTCreator<I>* value;  // 08
        Entry* next;            // 10
    };

    NamedCreatorStorage() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(reinterpret_cast<Entry*>(emptySentinel)),
        entries(nullptr)
    {
    }

    // Marks the end of a chain: the merged Sentinel_207e584 for the user interface messages and
    // Sentinel_20b0f10 for the package data.
    static void* emptySentinel[];

    std::uint32_t unk00;                               // 00
    std::uint32_t capacity;                            // 04
    std::uint32_t freeCount;                           // 08
    std::uint32_t lastFree;                            // 0C
    Entry* sentinel;                                   // 10
    std::uint8_t inlineEntries[Size * sizeof(Entry)];  // 18
    Entry* entries;
};

// The hash table of a manager.
template <class I, unsigned int Size>
class NamedCreatorTable : public NamedCreatorStorage<I, Size>
{
public:
    // Callee at 0x98ea10 for the user interface messages and at 0x450730 for the package data, declared only.
    ~NamedCreatorTable();

    // Adds a creator, or replaces the one the name already has.
    bool SetAt(const BSFixedString& a_key, IBSTCreator<I>* const& a_value)
    {
        PreviousValueIgnorer previous;
        return SetAtImpl(a_key, a_value, previous);
    }

    // Callee at 0x98e860 for the user interface messages and at 0x4502c0 for the package data, compared by
    // the merged ScatterTable_98e860 and ScatterTable_4502c0. Those take a string type of their own.
    bool SetAtImpl(const BSFixedString& a_key, IBSTCreator<I>* const& a_value, PreviousValueIgnorer& a_previous);
};

// The merged BSTCreateFactoryManager only names the manager; this one has the storage and the access a
// registration uses.
template <class I, unsigned int Size>
class BSTCreateFactoryManager_81cd0
{
public:
    typedef I InterfaceType;

    // The one manager, built the first time it is asked for. The merged StaticZeroTable compares it at 0x98eb30
    // for the user interface messages and at 0x450ac0 for the package data, with stand-ins for the manager.
    static BSTCreateFactoryManager_81cd0* GetSingleton()
    {
        static BSTCreateFactoryManager_81cd0 instance;
        return &instance;
    }

    BSTCreateFactoryManager_81cd0() :
        creators()
    {
    }

    void Register(const BSFixedString& a_name, IBSTCreator<I>* a_creator) { creators.SetAt(a_name, a_creator); }

    std::uint64_t unk00;                  // 00
    NamedCreatorTable<I, Size> creators;  // 08
};

// The merged AutoRegisterFactory declares only a constructor without arguments. The registrations of this
// kind pass the name of their product to it.
// AutoRegisterFactory_1c710.h serves managers whose registrations contain the getter inline. It converts the
// manager to its table with a null test, which the registrations here do not have.
template <class Parent, class Manager>
class AutoRegisterFactory_81cd0 : public Parent
{
public:
    explicit AutoRegisterFactory_81cd0(const BSFixedString& a_name)
    {
        Manager::GetSingleton()->Register(a_name, this);
    }
};

// Registers a creator of T under a name; the merged AutoRegisterCreator lacks this constructor too.
template <class T, class Manager>
class AutoRegisterCreator_81cd0 : public AutoRegisterFactory_81cd0<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>
{
public:
    explicit AutoRegisterCreator_81cd0(const BSFixedString& a_name) :
        AutoRegisterFactory_81cd0<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>(a_name)
    {
    }
};
