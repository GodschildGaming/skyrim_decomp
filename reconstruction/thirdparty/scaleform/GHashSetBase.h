// Source exposure: mixed (community headers; the pinned image listing; locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: adapted (the entries, the node, the set and its containers) from the community headers cited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase, GHashSetBase::Add, GHashSetBase::CheckExpand, GHashSetBase::Clear, GHashSetBase::SetRawCapacity, TableType, entryCount, sizeMask, table, SPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GHashsetEntry, GHashsetCachedEntry, IsEmpty, GetCachedHash, SetCachedHash, nextInChain, hashValue, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GHashNode, NodeRef, NodeHashF, GetHash, first, second, GHashSet, GHash, hash, GFixedSizeHash, SDBM_Hash, glog2f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_key, a_next, a_entry, a_src, a_first, a_second, a_data, a_dataIn, a_size, a_seed, a_memAddr, a_hashValue, a_newSize, a_value, a_maskValue, blankIndex, blankEntry, naturalEntry, collidedIndex, bits, newHash, index, a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GlobalHashAllocator, AutoHashAllocator, HeapHashAllocator: STANDIN GUESS(low); stand for the community's allocator bases, with the statistics id as a parameter
// GHashUncached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a class there, an alias here
// GHashSetBase::ValueType, a_ptr, GetEntry, PointerHash, IdentityHash, kUnusedEntry, kEndOfChain, kMinSize, kNaturalLog2, lastIndex, Alloc, Free, GHashSetUncached: GUESS(low)
// Entry, HashNode, HashF, Allocator, Container, BaseType, C, U, T, K: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ref, StatID, a_heap: GUESS(low); template and helper parameters
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): GHashSetBase.h:191 (destructor), :220 (Clear), :258 and :524 (Add), :375 (CheckExpand), :570 (E, GetEntry here), :582 (SetRawCapacity); GHashsetEntry.h:14 to :45; GHashsetCachedEntry.h:15 to :51; GHashsetNodeEntry.h:23 and GHashsetCachedNodeEntry.h:26 (the constructors from the references of a node, here one template with the constructor from a key); GHashNode.h:12 to :85 (NodeRef and its GetHash at :27, NodeHashF::operator() at :42, GHashNode::operator= at :64); GFixedSizeHash.h:10 (SDBM_Hash) and :20 (GFixedSizeHash::operator()); GHashSet.h (Add, destructor); GHash.h (Add, Clear, destructor), all under include/RE/G/. The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420797a0.cpp:330 resembles NodeRef::GetHash (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420797a0.cpp:343 resembles NodeHashF::operator() (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstdint>
#include <new>

#include "GArrayDataBase_e5f480.h"

// The library's hash table: one block of entries behind a small header. A new key goes to the place
// its hash names. A key already there moves to a free place: it stays linked behind the new one when both share the hash,
// otherwise it keeps its own chain. Only the members that these tables use are written out.
//
// Differences from the cited bodies: the byte hash runs from the last byte to the first, a cached entry leaves its hash
// unset until the insert is done, the loop that marks new entries as unused counts with a signed index, and a node has a
// written copy constructor. The byte hash also multiplies where the cited one shifts; the values are the same, but only
// this form lets the compiler inline the inserts as the image does.
using SPInt = std::int64_t;

// Allocates from the global heap and books the memory under StatID.
template <std::uint32_t StatID>
struct GlobalHashAllocator : GlobalHeapAllocator<StatID>
{
    // Gives a table back.
    static void Free(void* a_ptr) { GMemory::pGlobalHeap->Free(a_ptr); }
};

// Allocates from the heap that owns the address it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct AutoHashAllocator
{
    // Finds the heap through the address of the owner.
    static void* Alloc(const void* a_memAddr, UPInt a_size)
    {
        AllocInfo info(StatID);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_memAddr, a_size, &info);
    }

    // Gives a table back.
    static void Free(void* a_ptr) { GMemory::pGlobalHeap->Free(a_ptr); }
};

// Allocates from the heap it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct HeapHashAllocator
{
    // Here the address that the set passes along is the heap itself.
    static void* Alloc(void* a_heap, UPInt a_size)
    {
        AllocInfo info(StatID);
        return static_cast<GMemoryHeap*>(a_heap)->Alloc(a_size, &info);
    }

    // Gives a table back.
    static void Free(void* a_ptr) { GMemory::pGlobalHeap->Free(a_ptr); }
};

// Returns the logarithm to base two.
inline float glog2f(float a_value)
{
    constexpr float kNaturalLog2 = 0.69314718055994530942f;
    return std::log(a_value) / kNaturalLog2;
}

// Hashes the bytes of a value.
template <class T>
class GFixedSizeHash
{
public:
    // Multiplies by 65599 and adds one byte at a time, from the last byte to the first.
    static UPInt SDBM_Hash(const void* a_dataIn, UPInt a_size, UPInt a_seed = 5381)
    {
        const std::uint8_t* data = static_cast<const std::uint8_t*>(a_dataIn);
        UPInt               hash = a_seed;
        while (a_size > 0) {
            --a_size;
            hash = hash * 65599 + data[a_size];
        }
        return hash;
    }

    UPInt operator()(const T& a_data) const { return SDBM_Hash(&a_data, sizeof(T)); }
};

// Uses a number as its own hash.
template <class T>
struct IdentityHash
{
    UPInt operator()(const T& a_data) const { return a_data; }
};

// Mixes an address with itself, because its low bits are mostly equal.
template <class T>
struct PointerHash
{
    UPInt operator()(T* const& a_data) const { return (reinterpret_cast<UPInt>(a_data) >> 6) ^ reinterpret_cast<UPInt>(a_data); }
};

constexpr SPInt kUnusedEntry = -2;
constexpr SPInt kEndOfChain = -1;

// One place in a table: the link to the next entry of its chain and the value. The hash is computed when needed.
template <class T, class HashF>
class GHashsetEntry
{
public:
    // Copies the link and the value.
    GHashsetEntry(const GHashsetEntry& a_entry) :
        nextInChain(a_entry.nextInChain),
        value(a_entry.value)
    {}

    // Builds the value from a key, or from references to a key and its value.
    template <class Ref>
    GHashsetEntry(const Ref& a_key, SPInt a_next) :
        nextInChain(a_next),
        value(a_key)
    {}

    // Tells whether the place holds nothing.
    bool IsEmpty() const { return nextInChain == kUnusedEntry; }

    // Returns the place that the value's hash names.
    UPInt GetCachedHash(UPInt a_maskValue) const { return HashF()(value) & a_maskValue; }

    // Keeps nothing; this entry has no room for a hash.
    void SetCachedHash(UPInt) {}

    // Destroys the value and marks the place unused.
    void Clear()
    {
        value.~T();
        nextInChain = kUnusedEntry;
    }

    SPInt nextInChain;  // 00
    T     value;        // 08
};

// The same, with the place that the hash names stored next to the link.
template <class T, class HashF>
class GHashsetCachedEntry
{
public:
    // Copies the link, the stored hash and the value.
    GHashsetCachedEntry(const GHashsetCachedEntry& a_entry) :
        nextInChain(a_entry.nextInChain),
        hashValue(a_entry.hashValue),
        value(a_entry.value)
    {}

    // Builds the value from a key, or from references to a key and its value. The insert stores the hash afterwards.
    template <class Ref>
    GHashsetCachedEntry(const Ref& a_key, SPInt a_next) :
        nextInChain(a_next),
        value(a_key)
    {}

    // Tells whether the place holds nothing.
    bool IsEmpty() const { return nextInChain == kUnusedEntry; }

    // Returns the stored hash; it was masked when it was stored.
    UPInt GetCachedHash(UPInt) const { return hashValue; }

    // Stores the masked hash.
    void SetCachedHash(UPInt a_hashValue) { hashValue = a_hashValue; }

    // Destroys the value and marks the place unused.
    void Clear()
    {
        value.~T();
        nextInChain = kUnusedEntry;
    }

    SPInt nextInChain;  // 00
    UPInt hashValue;    // 08
    T     value;        // 10
};

// A key and its value, stored together. C is the key, U the value, HashF hashes the key.
template <class C, class U, class HashF>
struct GHashNode
{
    // References to a key and a value that are not in a table yet.
    struct NodeRef
    {
        NodeRef(const C& a_first, const U& a_second) :
            first(&a_first),
            second(&a_second)
        {}

        // Hashes the key.
        UPInt GetHash() const { return HashF()(*first); }

        const C* first;   // 00
        const U* second;  // 08
    };

    // Hashes a node or a pair of references by its key.
    struct NodeHashF
    {
        template <class K>
        UPInt operator()(const K& a_data) const
        {
            return a_data.GetHash();
        }
    };

    // Copies the key, then the value. The community header leaves this copy to the compiler, but a generated copy
    // moves a node of plain numbers in one piece, and the image copies such nodes member by member.
    GHashNode(const GHashNode& a_src) :
        first(a_src.first),
        second(a_src.second)
    {}

    // Copies the key and the value that the references name.
    GHashNode(const NodeRef& a_src) :
        first(*a_src.first),
        second(*a_src.second)
    {}

    // Replaces both with what the references name.
    void operator=(const NodeRef& a_src)
    {
        first = *a_src.first;
        second = *a_src.second;
    }

    // Hashes the key.
    UPInt GetHash() const { return HashF()(first); }

    C first;   // 00
    U second;
};

// The table shared by sets and maps. a_memAddr reaches the allocator, which may use it to find a heap.
template <class C, class HashF, class Allocator, class Entry>
class GHashSetBase
{
public:
    using ValueType = C;

    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    GHashSetBase() :
        table(nullptr)
    {}

    // Empties every used entry, then frees the table.
    ~GHashSetBase()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            Allocator::Free(table);
            table = nullptr;
        }
    }

    // Empties every used entry, then frees the table; the set can be used again.
    void Clear()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            Allocator::Free(table);
            table = nullptr;
        }
    }

    // Finds an entry by its place in the table.
    Entry& GetEntry(UPInt a_index) { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    // Hashes the key and adds it. Nothing looks for an equal key first.
    template <class Ref>
    void Add(void* a_memAddr, const Ref& a_key)
    {
        Add(a_memAddr, a_key, HashF()(a_key));
    }

    // Adds a key whose hash is known.
    template <class Ref>
    void Add(void* a_memAddr, const Ref& a_key, UPInt a_hashValue)
    {
        CheckExpand(a_memAddr);
        a_hashValue &= table->sizeMask;
        ++table->entryCount;

        const SPInt index = a_hashValue;
        Entry*      naturalEntry = &GetEntry(index);

        if (naturalEntry->IsEmpty()) {
            new (naturalEntry) Entry(a_key, kEndOfChain);
        } else {
            // The place is taken: look for the next free one.
            SPInt blankIndex = index;
            do {
                blankIndex = (blankIndex + 1) & table->sizeMask;
            } while (!GetEntry(blankIndex).IsEmpty());
            Entry* blankEntry = &GetEntry(blankIndex);

            if (naturalEntry->GetCachedHash(table->sizeMask) == static_cast<UPInt>(index)) {
                // Same chain: the entry found here moves and the new one links to it.
                new (blankEntry) Entry(*naturalEntry);
                naturalEntry->value = a_key;
                naturalEntry->nextInChain = blankIndex;
            } else {
                // The entry found here belongs to another chain: move it and repair the link to it.
                SPInt collidedIndex = naturalEntry->GetCachedHash(table->sizeMask);
                for (;;) {
                    Entry* entry = &GetEntry(collidedIndex);
                    if (entry->nextInChain == index) {
                        new (blankEntry) Entry(*naturalEntry);
                        entry->nextInChain = blankIndex;
                        break;
                    }
                    collidedIndex = entry->nextInChain;
                }
                naturalEntry->value = a_key;
                naturalEntry->nextInChain = kEndOfChain;
            }
        }

        naturalEntry->SetCachedHash(a_hashValue);
    }

    // Makes the first table, or doubles one that is more than four fifths full.
    void CheckExpand(void* a_memAddr)
    {
        if (!table) {
            SetRawCapacity(a_memAddr, kMinSize);
        } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {
            SetRawCapacity(a_memAddr, (table->sizeMask + 1) * 2);
        }
    }

    // Builds a table with room for a_newSize entries, rounded up to a power of two and at least eight, and moves every
    // value over. A size of zero only empties the set.
    void SetRawCapacity(void* a_memAddr, UPInt a_newSize)
    {
        if (a_newSize == 0) {
            Clear();
            return;
        }

        if (a_newSize < kMinSize) {
            a_newSize = kMinSize;
        } else {
            const int bits = static_cast<int>(glog2f(static_cast<float>(a_newSize - 1)) + 1.0f);
            a_newSize = UPInt(1) << bits;
        }

        GHashSetBase newHash;
        newHash.table = static_cast<TableType*>(Allocator::Alloc(a_memAddr, sizeof(TableType) + sizeof(Entry) * a_newSize));
        newHash.table->entryCount = 0;
        newHash.table->sizeMask = a_newSize - 1;

        // The index is signed and tested for inequality; an unsigned index or an ordered test gives another loop than the image.
        for (SPInt i = 0; i != static_cast<SPInt>(a_newSize); ++i) {
            newHash.GetEntry(i).nextInChain = kUnusedEntry;
        }

        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    newHash.Add(a_memAddr, entry.value);
                    entry.Clear();
                }
            }
            Allocator::Free(table);
        }

        // The new table changes hands; newHash is left without one.
        table = newHash.table;
        newHash.table = nullptr;
    }

    static constexpr UPInt kMinSize = 8;

    TableType* table;  // 00
};

// A set that gives its own address to the allocator.
template <class C, class HashF, class Allocator, class Entry = GHashsetCachedEntry<C, HashF>>
class GHashSet : public GHashSetBase<C, HashF, Allocator, Entry>
{
public:
    using BaseType = GHashSetBase<C, HashF, Allocator, Entry>;

    // Frees the table with the base below it.
    ~GHashSet() {}

    // Adds a key.
    template <class Ref>
    void Add(const Ref& a_key)
    {
        BaseType::Add(this, a_key);
    }
};

// A map: a set of nodes, each a key C with a value U.
template <class C, class U, class HashF, class Allocator, class HashNode = GHashNode<C, U, HashF>,
          class Entry = GHashsetCachedEntry<HashNode, typename HashNode::NodeHashF>>
class GHash
{
public:
    using Container = GHashSet<HashNode, typename HashNode::NodeHashF, Allocator, Entry>;

    // Frees the table with the set below it.
    ~GHash() {}

    // Removes every key.
    void Clear() { hash.Clear(); }

    // Adds a key with its value.
    void Add(const C& a_key, const U& a_value)
    {
        const typename HashNode::NodeRef entry(a_key, a_value);
        hash.Add(entry);
    }

    Container hash;  // 00
};

// The same two without a stored hash.
template <class C, class HashF, class Allocator>
using GHashSetUncached = GHashSet<C, HashF, Allocator, GHashsetEntry<C, HashF>>;

template <class C, class U, class HashF, class Allocator>
using GHashUncached = GHash<C, U, HashF, Allocator, GHashNode<C, U, HashF>,
                            GHashsetEntry<GHashNode<C, U, HashF>, typename GHashNode<C, U, HashF>::NodeHashF>>;
