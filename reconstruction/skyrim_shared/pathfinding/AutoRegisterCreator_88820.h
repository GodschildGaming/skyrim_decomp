// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows RegisterBGSProcedureHover_474c00 in the merged unmapped/support/FreeFunction_474c00.cpp and the manager in FreeFunction_46d710.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Adapted bodies: BSTSmartPointerPathingFactoryManager::GetSingleton and CreatorMap88820::CreatorMap88820, after ProcedureFactoryManager in the merged unmapped/support/FreeFunction_46d710.h; AutoRegisterFactory::AutoRegisterFactory, after the merged unmapped/support/FreeFunction_474c00.cpp
// BSPathingDoor, PathingDoor, BSPathingLockData, PathingLockData, BSTSmartPointerPathingFactoryManager, AutoRegisterCreator: EXE_RTTI
// AutoRegisterFactory, BSTDerivedCreator, IBSTCreator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bssystem/AutoRegisterFactory.h
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy, BSTScatterTableHeapAllocator, uiSize, uiFree, uiLastFree, EntryType: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; through the included header
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN; labels taken from the merged unmapped/support/ScatterTable_bd5ab0.h
// CreatorTable88820, Key, Factory, I, Entries, pSentinel, entries, pTable, sentinel, arKey, arValue, arPreviousValue, Parent, a_key, previousValue, manager, PathingDoorFactoryManager, PathingLockDataFactoryManager: GUESS(low) STANDIN
// GetSingleton, CreatorMap88820, CreatorMap88820::CreatorMap88820, CreatorMap88820::unk00, table, TableType, instance: GUESS(low) STANDIN
// factories: GUESS(low); CommonLibSSE-NG gives this name to the member of BSTFactoryManager, but does not declare the manager class used here
// GetNameHash88820, Function0ce2240, a_hash, a_name, a_flag, hash, g_typeName18dd5c0, g_typeName18dd850: GUESS(low); the names registered under, and the helper that turns a name into a number
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTableKernel_12b7770.h"
#include "bssystem/AutoRegisterFactory.h"

class BSPathingDoor;
class BSPathingLockData;
class PathingDoor;
class PathingLockData;

extern const char g_typeName18dd5c0[];  // 0x18dd5c0, the name of the pathing door type
extern const char g_typeName18dd850[];  // 0x18dd850, the name of the pathing lock data type

void Function0ce2240(std::uint32_t& a_hash, const char* a_name, bool a_flag);  // callee at 0xce2240

// Returns the number the helper derives from a name.
inline std::uint32_t GetNameHash88820(const char* a_name)
{
    std::uint32_t hash;
    Function0ce2240(hash, a_name, false);
    return hash;
}

struct NoOpPreviousValueFunctor
{
};

// Creators or factories by key, with room for the entries in the object. The merged units of the insertions declare the same
// callees, but with plain number or private string types that cannot take a creator or a BSFixedString.
template <class Key, class Factory, unsigned int Entries>
class CreatorTable88820 :
    public BSTScatterTableKernel<BSTScatterTableTraits<Key, Factory*, BSTScatterTableDefaultKVStorage,
        BSTScatterTableDefaultHashPolicy<Key>, BSTScatterTableHeapAllocator<Factory>, Entries>>
{
public:
    typedef BSTScatterTableEntry<Key, Factory*, BSTScatterTableDefaultKVStorage> EntryType;

    ~CreatorTable88820();  // callees at 0x4e1f50, 0x4e2c30, 0xbc3a70 and 0xcd2660

    // Stores a value under a key, over any value the key already has.
    bool SetAtImpl(const Key& arKey, Factory* const& arValue, NoOpPreviousValueFunctor& arPreviousValue);  // callees at 0x4e1da0, 0x4e2a80, 0xbd5ab0 and 0xcd6440

    // Marks the end of a chain; only its address is used.
    static std::uint32_t sentinel;  // 0x20b32b0, 0x20b32b4, 0x20c5a30 and 0x20cc30c

    EntryType*   pSentinel;                            // 010
    std::uint8_t entries[Entries * sizeof(EntryType)];  // 018, storage the entries are constructed in
    EntryType*   pTable;                               // 018 + the entries
};

// The creators a manager holds: a table that starts out empty, behind eight bytes no compared function touches.
template <class Key, class Factory, unsigned int Entries>
class CreatorMap88820
{
public:
    typedef CreatorTable88820<Key, Factory, Entries> TableType;

    // Starts with an empty table.
    CreatorMap88820() :
        table()
    {
        table.uiSize = 0;
        table.uiFree = 0;
        table.uiLastFree = 0;
        table.pSentinel = reinterpret_cast<typename TableType::EntryType*>(&TableType::sentinel);  // the marker is not an entry
        table.pTable = nullptr;
    }

    std::uint64_t unk00;  // 00
    TableType     table;  // 08
};

// The pathing factories of one product base. AutoRegisterFactory.h names this manager without its storage.
template <class I>
class BSTSmartPointerPathingFactoryManager<I, 64>
{
public:
    typedef I InterfaceType;

    // The one manager, built on first use.
    static BSTSmartPointerPathingFactoryManager& GetSingleton()
    {
        static BSTSmartPointerPathingFactoryManager instance;
        return instance;
    }

    CreatorMap88820<std::uint32_t, IBSTCreator<I>, 64> factories;  // 000
};
typedef BSTSmartPointerPathingFactoryManager<BSPathingDoor, 64> PathingDoorFactoryManager;
typedef BSTSmartPointerPathingFactoryManager<BSPathingLockData, 64> PathingLockDataFactoryManager;
static_assert(sizeof(PathingDoorFactoryManager) == 0x628, "manager size");

// Registers a creator with a pathing manager. The class in AutoRegisterFactory.h has no key parameter; here the
// product's number is worked out before the registration itself is built.
template <class Parent, class I>
class AutoRegisterFactory<Parent, BSTSmartPointerPathingFactoryManager<I, 64>> : public Parent
{
public:
    // Adds this creator to the manager under the key.
    explicit AutoRegisterFactory(const std::uint32_t& a_key)
    {
        BSTSmartPointerPathingFactoryManager<I, 64>& manager = BSTSmartPointerPathingFactoryManager<I, 64>::GetSingleton();
        NoOpPreviousValueFunctor previousValue;
        manager.factories.table.SetAtImpl(a_key, this, previousValue);
    }
};
