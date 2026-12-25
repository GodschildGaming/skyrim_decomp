// Source exposure: mixed (sibling game-code names; sibling symbol data and 2013 map names; CrashLogger PDB names; community headers through the included files; compared functions from the pinned image; locations in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; the names are labelled below. Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry, EntryType, Key, Value, uiSize, uiFree, uiLastFree, pNext: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN
// ConditionalRemoveAt, AlwaysMatchExtractValueFunctor: SYMBOLS(tesv-2013-map) STANDIN
// BSTScatterTable, Rehash, SetValue, BSCRC32, GenerateCRC, ForceCaseMode: SYMBOLS(tesv-2013-map) STANDIN
// SizeOf32, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, SizeOfSize, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; other units declare other members of these classes
// ScatterTableEntry, ScatterTableKeyValue, ScatterTableHeapStorage, ScatterTableScrapStorage, ScatterTableFixedStorage, ScatterTableCRCHash, ScatterTableIdentityHash, ScatterTableTextHash, KeysEqual, HashKey, HashOf, Generate, GetKey, Assign, Construct, extracted, ConditionalSetAt, TrySetAt, KeepValueFunctor, ReplaceValueFunctor: GUESS(low)
// KeyType, ValueType, HashPolicy, StorageType, InsertResult, kKeyPresent, kTableFull, kStored, kForceCase_None, kFirstSize, kStorage, kEntries, pSentinel, pTable, pHeap, unk18: GUESS(low)
// ScatterTableHeapStorage::Allocate, ScatterTableHeapStorage::Free, ScatterTableScrapStorage::Allocate, ScatterTableScrapStorage::Free, ScatterTableFixedStorage::Allocate, ScatterTableFixedStorage::Free: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_6_o2.cpp:264 resembles HashKey (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:232 resembles AlwaysMatchExtractValueFunctor::operator() (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "BSFixedString.h"
#include "BSTScatterTableKernel_12b7770.h"
#include "MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <type_traits>

// Members of the engine's chained hash table, written once for the units that compare single instantiations.
//
// A table is one block of entries. The key's hash picks an entry; an entry whose pNext is null is free. Keys whose
// hashes pick the same entry are chained through pNext, and the last entry of a chain points to pSentinel. When a new key
// finds its place taken by an entry of another chain, that entry moves to a free place and the new key takes the place.
//
// The original spelling of the policies is not known. The kernel with GetNewEntry comes from the included header.

// The engine's checksum functions. Each stores the checksum of the data in a_crc.
class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570, declared only
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0, declared only
    static void SizeOfSize(std::uint32_t& a_crc, const void* a_data, std::uint32_t a_size);  // callee at 0xce2510, declared only
};

namespace BSCRC32
{
    enum ForceCaseMode : std::uint32_t
    {
        kForceCase_None = 0,
    };

    // Stores the checksum of the text in a_crc and returns the text's length.
    std::uint32_t GenerateCRC(std::uint32_t& a_crc, const char* a_text, ForceCaseMode a_mode);  // callee at 0xce2240, declared only
}

// A heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660, declared only
    void Deallocate(void* a_memory);                               // callee at 0xcdfc60, declared only
};

// Compares two keys with their own operator.
template <class K>
inline bool KeysEqual(const K& arLeft, const K& arRight)
{
    return arLeft == arRight;
}

// Equal pooled strings share one text, so the handles are compared.
inline bool KeysEqual(const BSFixedString& arLeft, const BSFixedString& arRight)
{
    return arLeft.value == arRight.value;
}

// HashKey stores the checksum of a key in arCRC. A unit with a key type of its own adds an overload for it.
inline void HashKey(std::uint32_t& arCRC, const std::uint8_t& arKey)
{
    CRC32Calculator::SizeOfSize(arCRC, &arKey, sizeof(arKey));
}

// The key is widened to 32 bits first.
inline void HashKey(std::uint32_t& arCRC, const std::uint16_t& arKey)
{
    CRC32Calculator::SizeOf32(arCRC, arKey);
}

// Hashes the number itself.
inline void HashKey(std::uint32_t& arCRC, const std::uint32_t& arKey)
{
    CRC32Calculator::SizeOf32(arCRC, arKey);
}

// Hashes the number itself.
inline void HashKey(std::uint32_t& arCRC, const std::uint64_t& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, arKey);
}

// Hashes the handle, not the text it points to. The whole key object is read as one number, not its member: the tables of
// this family do so with every key of eight bytes, be it a string, a counted pointer or a pair of numbers.
inline void HashKey(std::uint32_t& arCRC, const BSFixedString& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// Hash policy: the checksum of the key.
template <class K>
struct ScatterTableCRCHash
{
    static void Generate(std::uint32_t& arHash, const K& arKey)
    {
        HashKey(arHash, arKey);
    }
};

// Hash policy: the number itself.
template <class K>
struct ScatterTableIdentityHash
{
    static void Generate(std::uint32_t& arHash, const K& arKey)
    {
        arHash = arKey;
    }
};

// Hash policy: the checksum of the text the key points to. The table still compares the pointers, not the texts.
struct ScatterTableTextHash
{
    static void Generate(std::uint32_t& arHash, const char* apKey)
    {
        BSCRC32::GenerateCRC(arHash, apKey, BSCRC32::kForceCase_None);
    }
};

// The value type of a table that stores keys only.
struct SetValue
{
};

// The key and the value of one place. The entry derives from it because the clean-up data of 0xbd6030 and 0x116bfb0 end the
// key's lifetime guard before pNext is stored; the sibling declares its entry the same way.
template <class K, class V>
struct ScatterTableKeyValue
{
    ScatterTableKeyValue(const K& arKey, const V& arValue) : Key(arKey), Value(arValue)
    {
    }

    K Key;
    V Value;
};

// One place of a table that maps keys to values. It is free while pNext is null.
template <class K, class V>
struct ScatterTableEntry : public ScatterTableKeyValue<K, V>
{
    ScatterTableEntry(ScatterTableEntry* apNext, const K& arKey, const V& arValue)
        : ScatterTableKeyValue<K, V>(arKey, arValue), pNext(apNext)
    {
    }

    // The key this place holds.
    const K& GetKey() const
    {
        return this->Key;
    }

    // Replaces the value of a key that is already stored.
    void Assign(const V& arValue)
    {
        this->Value = arValue;
    }

    ScatterTableEntry* pNext;
};

// One place of a table that stores keys only.
template <class K>
struct ScatterTableEntry<K, SetValue>
{
    ScatterTableEntry(ScatterTableEntry* apNext, const K& arKey, const SetValue&)
        : Key(arKey), pNext(apNext)
    {
    }

    // The key this place holds.
    const K& GetKey() const
    {
        return Key;
    }

    // A key without a value has nothing to replace.
    void Assign(const SetValue&)
    {
    }

    K Key;
    ScatterTableEntry* pNext;
};

// The entries come from the process allocator; the first block holds eight.
template <class Entry>
struct ScatterTableHeapStorage
{
    static const std::uint32_t kFirstSize = 8;

    Entry* Allocate(std::uint32_t auiSize)
    {
        return static_cast<Entry*>(MemoryManager::Instance().Allocate(sizeof(Entry) * auiSize, 0, false));
    }

    void Free(Entry* apTable)
    {
        MemoryManager::Instance().Deallocate(apTable, false);
    }

    std::uint64_t unk18;
    Entry* pTable;
};

// The entries come from a scrap heap the table keeps a pointer to; the first block holds eight.
template <class Entry>
struct ScatterTableScrapStorage
{
    static const std::uint32_t kFirstSize = 8;

    Entry* Allocate(std::uint32_t auiSize)
    {
        return static_cast<Entry*>(pHeap->Allocate(sizeof(Entry) * auiSize, alignof(Entry)));
    }

    void Free(Entry* apTable)
    {
        pHeap->Deallocate(apTable);
    }

    ScrapHeap* pHeap;
    Entry* pTable;
};

// The entries lie inside the table itself. Allocate returns the same place each time, whatever
// size is asked for. NOTE: nothing in the compared code stops such a table from growing past its array.
template <class Entry, std::uint32_t kCount>
struct ScatterTableFixedStorage
{
    static const std::uint32_t kFirstSize = kCount;

    Entry* Allocate(std::uint32_t)
    {
        return reinterpret_cast<Entry*>(kEntries);
    }

    void Free(Entry*)
    {
    }

    typename std::aligned_storage<sizeof(Entry), alignof(Entry)>::type kEntries[kCount];
    Entry* pTable;
};

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// Refuses to replace a value that is already stored.
struct KeepValueFunctor
{
    template <class K>
    bool operator()(const K&) const
    {
        return false;
    }
};

// Replaces a value that is already stored.
struct ReplaceValueFunctor
{
    template <class K>
    bool operator()(const K&) const
    {
        return true;
    }
};

// Lets every entry with the right key be removed and hands its value out first.
template <class V>
struct AlwaysMatchExtractValueFunctor
{
    bool operator()(const V& arValue) const
    {
        extracted = arValue;
        return true;
    }

    V& extracted;
};

// The table. Traits gives the types: KeyType, ValueType, EntryType, HashPolicy and StorageType.
template <class Traits>
class BSTScatterTable : public BSTScatterTableKernel<Traits>
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // What one try to insert a key came to.
    enum InsertResult : std::int32_t
    {
        kKeyPresent = -1,
        kTableFull = 0,
        kStored = 1,
    };

    template <class F>
    bool SetAtImpl(const KeyType& arKey, const ValueType& arValue, F& arPreviousValue);

    template <class F>
    bool ConditionalSetAt(const KeyType& arKey, const ValueType& arValue, F& arMayReplace);
    template <class F>
    InsertResult TrySetAt(std::uint32_t auiHash, const KeyType& arKey, const ValueType& arValue, F& arMayReplace);

    template <class F>
    bool ConditionalRemoveAt(std::uint32_t auiHash, const KeyType& arKey, const F& arMayRemove);

    void Rehash();

    // Fills one place. It holds no live entry, so nothing is destroyed first.
    static void Construct(EntryType* apEntry, EntryType* apNext, const KeyType& arKey, const ValueType& arValue)
    {
        ::new (apEntry) EntryType(apNext, arKey, arValue);
    }

    // The hash of a key.
    static std::uint32_t HashOf(const KeyType& arKey)
    {
        std::uint32_t uiHash;
        Traits::HashPolicy::Generate(uiHash, arKey);
        return uiHash;
    }

    EntryType* pSentinel;
    typename Traits::StorageType kStorage;
};

// Stores the value under the key: a stored key gets the new value, a new key gets a place of its own, and the table grows
// until there is one. Always returns true. arPreviousValue would receive the replaced value; NoOpPreviousValueFunctor, the
// only one used with this template, takes nothing, so the argument is not read.
template <class Traits>
template <class F>
bool BSTScatterTable<Traits>::SetAtImpl(const KeyType& arKey, const ValueType& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = HashOf(arKey);
    for (;;) {
        if (EntryType* const pEntries = kStorage.pTable) {
            EntryType* pEntry = &pEntries[uiHash & (this->uiSize - 1)];
            if (!pEntry->pNext) {
                Construct(pEntry, pSentinel, arKey, arValue);
                --this->uiFree;
                return true;
            }
            EntryType* pIter = pEntry;
            do {
                if (KeysEqual(pIter->GetKey(), arKey)) {
                    pIter->Assign(arValue);
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (EntryType* const pFree = this->GetNewEntry(pEntries)) {
                std::uint32_t uiIdeal;
                Traits::HashPolicy::Generate(uiIdeal, pEntry->GetKey());
                EntryType* pIdeal = &pEntries[uiIdeal & (this->uiSize - 1)];
                if (pEntry == pIdeal) {
                    Construct(pFree, pEntry->pNext, arKey, arValue);
                    pEntry->pNext = pFree;
                } else {
                    // The entry here belongs to another chain: move it to the free place and point its chain there.
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(EntryType));
                    pIdeal->pNext = pFree;
                    Construct(pEntry, pSentinel, arKey, arValue);
                }
                return true;
            }
        }
        Rehash();
    }
}

// Tries once to store the value under the key. If the key is already there, arMayReplace decides about its value.
template <class Traits>
template <class F>
typename BSTScatterTable<Traits>::InsertResult BSTScatterTable<Traits>::TrySetAt(std::uint32_t auiHash, const KeyType& arKey, const ValueType& arValue, F& arMayReplace)
{
    if (EntryType* const pEntries = kStorage.pTable) {
        EntryType* pEntry = &pEntries[auiHash & (this->uiSize - 1)];
        if (!pEntry->pNext) {
            Construct(pEntry, pSentinel, arKey, arValue);
            --this->uiFree;
            return kStored;
        }
        EntryType* pIter = pEntry;
        do {
            if (KeysEqual(pIter->GetKey(), arKey)) {
                if (!arMayReplace(pIter->GetKey())) {
                    return kKeyPresent;
                }
                pIter->Assign(arValue);
                return kStored;
            }
            pIter = pIter->pNext;
        } while (pIter != pSentinel);
        if (EntryType* const pFree = this->GetNewEntry(pEntries)) {
            std::uint32_t uiIdeal;
            Traits::HashPolicy::Generate(uiIdeal, pEntry->GetKey());
            EntryType* pIdeal = &pEntries[uiIdeal & (this->uiSize - 1)];
            if (pEntry == pIdeal) {
                Construct(pFree, pEntry->pNext, arKey, arValue);
                pEntry->pNext = pFree;
            } else {
                // The entry here belongs to another chain: move it to the free place and point its chain there.
                while (pIdeal->pNext != pEntry) {
                    pIdeal = pIdeal->pNext;
                }
                std::memcpy(pFree, pEntry, sizeof(EntryType));
                pIdeal->pNext = pFree;
                Construct(pEntry, pSentinel, arKey, arValue);
            }
            return kStored;
        }
    }
    return kTableFull;
}

// Stores the value under the key unless the key is already there and arMayReplace refuses; the table grows until there is
// a place. Returns whether the value was stored.
// It is written in two steps, unlike SetAtImpl, because the compared code that keeps a stored value tests a result
// with three outcomes after each try. Three inserts that replace the value (0x9bfad0, 0x148cb20 and 0xbd5c60) match
// this form with ReplaceValueFunctor and do not match SetAtImpl. How the original divided the two is not known.
// arMayReplace is a parameter, like the previous-value argument of SetAtImpl, so that a caller can pass a rule that has
// data of its own; the two rules used here have none. That the original passes it this way is a guess: the compared
// functions only keep room for an argument that they do not read.
template <class Traits>
template <class F>
bool BSTScatterTable<Traits>::ConditionalSetAt(const KeyType& arKey, const ValueType& arValue, F& arMayReplace)
{
    const std::uint32_t uiHash = HashOf(arKey);
    InsertResult eResult;
    while ((eResult = TrySetAt(uiHash, arKey, arValue, arMayReplace)) == kTableFull) {
        Rehash();
    }
    return eResult == kStored;
}

// Takes the entry of the key out of its chain if arMayRemove agrees to it; tells whether an entry was removed.
// The value is left without a destructor call: the one compared table that uses this template has plain values.
template <class Traits>
template <class F>
bool BSTScatterTable<Traits>::ConditionalRemoveAt(std::uint32_t auiHash, const KeyType& arKey, const F& arMayRemove)
{
    bool bRemoved = false;
    if (kStorage.pTable) {
        EntryType* pEntry = &kStorage.pTable[auiHash & (this->uiSize - 1)];
        if (pEntry->pNext) {
            EntryType* pPrevious = nullptr;
            bool bFound = false;
            do {
                if (KeysEqual(pEntry->GetKey(), arKey)) {
                    bFound = true;
                    bRemoved = arMayRemove(pEntry->Value);
                    if (bRemoved) {
                        EntryType* const pNext = pEntry->pNext;
                        if (pNext == pSentinel) {
                            if (pPrevious) {
                                pPrevious->pNext = pSentinel;
                            }
                            pEntry->pNext = nullptr;
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            // NOTE: clearing the link here has no lasting effect, the copy overwrites it. The original does it too.
                            pEntry->pNext = nullptr;
                            memcpy_s(pEntry, sizeof(EntryType), pNext, sizeof(EntryType));
                            pNext->pNext = nullptr;
                        }
                        ++this->uiFree;
                    }
                } else {
                    pPrevious = pEntry;
                    pEntry = pEntry->pNext;
                }
            } while (!bFound && pEntry != pSentinel);
        }
    }
    return bRemoved;
}

// Doubles the table, or gives it its first block, then puts every entry of the old block into the new one and frees the old
// block.
template <class Traits>
void BSTScatterTable<Traits>::Rehash()
{
    std::uint32_t uiOldSize = this->uiSize;
    EntryType* const pOldTable = kStorage.pTable;
    const std::uint32_t uiNewSize = uiOldSize ? uiOldSize * 2 : Traits::StorageType::kFirstSize;

    EntryType* const pNewTable = kStorage.Allocate(uiNewSize);
    kStorage.pTable = pNewTable;
    this->uiSize = uiNewSize;
    this->uiFree = uiNewSize;
    this->uiLastFree = uiNewSize;
    if (pNewTable) {
        EntryType* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        EntryType* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                const std::uint32_t uiHash = HashOf(pEntry->GetKey());
                if (EntryType* const pEntries = kStorage.pTable) {
                    EntryType* pDest = &pEntries[uiHash & (this->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(EntryType), pEntry, sizeof(EntryType));
                        pDest->pNext = pSentinel;
                        --this->uiFree;
                    } else {
                        // NOTE: not tested for null. The new block has room for every old entry.
                        EntryType* const pFree = this->GetNewEntry(pEntries);
                        EntryType* pIdeal = &pEntries[HashOf(pDest->GetKey()) & (this->uiSize - 1)];
                        if (pDest == pIdeal) {
                            memcpy_s(pFree, sizeof(EntryType), pEntry, sizeof(EntryType));
                            pFree->pNext = pDest->pNext;
                            pDest->pNext = pFree;
                        } else {
                            // The entry here belongs to another chain: move it to the free place and point its chain there.
                            while (pIdeal->pNext != pDest) {
                                pIdeal = pIdeal->pNext;
                            }
                            memcpy_s(pFree, sizeof(EntryType), pDest, sizeof(EntryType));
                            pIdeal->pNext = pFree;
                            memcpy_s(pDest, sizeof(EntryType), pEntry, sizeof(EntryType));
                            pDest->pNext = pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        kStorage.Free(pOldTable);
    }
}
