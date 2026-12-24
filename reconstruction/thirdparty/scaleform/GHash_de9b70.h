// Source exposure: mixed (community headers; the 2013 symbol map; the pinned image listing).
// Code origin: the lookup bodies are adapted from the community headers named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHash, Find, FindAlt, FindIndexAlt, FindIndexCore, iterator, const_iterator, GHashNode, first, second, GHashsetCachedNodeEntry, nextInChain, hashValue, value, GetCachedHash, GFixedSizeHash, SDBM_Hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TableType, entryCount, sizeMask, table, IsEmpty, Entry, a_key, a_hashValue, a_maskValue, a_dataIn, a_size, a_seed, a_data, a_hash, a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the set are those of GHashSetBase there
// GHashSetBase_de9b70: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GHashSetBase there, here for entries that keep their hash
// GetEntry, Container, HashF, Value_de9b70, unk00, Map_de9b70: GUESS(low) STANDIN; what the map stores is not identified, only that it is counted
// Adapted bodies: GHash::Find, GHashSetBase_de9b70::FindAlt, FindIndexAlt, FindIndexCore and GetEntry (E there), GHashsetCachedNodeEntry::IsEmpty and GetCachedHash, GHashNode::operator==, GFixedSizeHash::SDBM_Hash and GFixedSizeHash::operator() from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHash.h:175, GHashSetBase.h:437, :483, :493 and :576, GHashsetCachedNodeEntry.h:33 and :43, GHashNode.h:71 and GFixedSizeHash.h:10 and :20 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "GHashSetBase_de8370.h"

// Hashes a value of a fixed size byte by byte, last byte first.
template <class T>
class GFixedSizeHash
{
public:
    static UPInt SDBM_Hash(const void* a_dataIn, UPInt a_size, UPInt a_seed = 5381)
    {
        const std::uint8_t* data = static_cast<const std::uint8_t*>(a_dataIn);
        UPInt hash = a_seed;
        while (a_size > 0) {
            --a_size;
            hash = hash * 65599 + data[a_size];
        }
        return hash;
    }

    UPInt operator()(const T& a_data) const { return SDBM_Hash(&a_data, sizeof(T)); }
};

// A key and what is stored under it.
template <class C, class U>
struct GHashNode
{
    bool operator==(const C& a_key) const { return first == a_key; }

    C first;   // 00
    U second;  // 08
};

// One place in a table that keeps the hash of its key.
template <class T>
class GHashsetCachedNodeEntry
{
public:
    // Tells whether the place holds nothing; -2 marks an unused one.
    bool IsEmpty() const { return nextInChain == -2; }

    UPInt GetCachedHash(UPInt) const { return hashValue; }

    SPInt nextInChain;  // 00
    UPInt hashValue;    // 08
    T     value;        // 10
};

// The merged GHashSetBase has entries without a kept hash and declares no lookup.
template <class C, class HashF>
class GHashSetBase_de9b70
{
public:
    using Entry = GHashsetCachedNodeEntry<C>;

    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    struct const_iterator
    {
        const_iterator(const GHashSetBase_de9b70* a_hash, SPInt a_index) :
            hash(a_hash),
            index(a_index)
        {
        }

        const GHashSetBase_de9b70* hash;   // 00
        SPInt                      index;  // 08
    };

    struct iterator : const_iterator
    {
        iterator(GHashSetBase_de9b70* a_hash, SPInt a_index) :
            const_iterator(a_hash, a_index)
        {
        }
    };

    // Finds a_key; the result has no set when the key is missing.
    template <class K>
    iterator FindAlt(const K& a_key)
    {
        const SPInt index = FindIndexAlt(a_key);
        if (index >= 0) {
            return iterator(this, index);
        }
        return iterator(nullptr, 0);
    }

    TableType* table;  // 00

private:
    template <class K>
    SPInt FindIndexAlt(const K& a_key) const
    {
        if (!table) {
            return -1;
        }
        const UPInt hashValue = HashF()(a_key) & table->sizeMask;
        return FindIndexCore(a_key, hashValue);
    }

    // Follows the chain that starts at the place a_hashValue names.
    template <class K>
    SPInt FindIndexCore(const K& a_key, UPInt a_hashValue) const
    {
        UPInt index = a_hashValue;
        const Entry* entry = &GetEntry(index);
        if (entry->IsEmpty() || entry->GetCachedHash(table->sizeMask) != index) {
            return -1;
        }
        for (;;) {
            if (entry->GetCachedHash(table->sizeMask) == a_hashValue && entry->value == a_key) {
                return index;
            }
            index = entry->nextInChain;
            if (index == static_cast<UPInt>(-1)) {
                break;
            }
            entry = &GetEntry(index);
        }
        return -1;
    }

    const Entry& GetEntry(UPInt a_index) const { return reinterpret_cast<const Entry*>(table + 1)[a_index]; }
};

template <class C, class U>
class GHash
{
public:
    using Container = GHashSetBase_de9b70<GHashNode<C, U>, GFixedSizeHash<C>>;
    using iterator = typename Container::iterator;

    // Finds the entry for a_key.
    iterator Find(const C& a_key)
    {
        return hash.FindAlt(a_key);
    }

    Container hash;  // 00
};

struct Value_de9b70
{
    void* unk00;  // 00, a counted object
};

// The owner keeps this map at 0x58. The key is made of two 32-bit numbers.
using Map_de9b70 = GHash<std::uint64_t, Value_de9b70>;
static_assert(sizeof(Map_de9b70) == 0x8, "GHash size");
static_assert(sizeof(Map_de9b70::Container::Entry) == 0x20, "GHashsetCachedNodeEntry size");
static_assert(sizeof(Map_de9b70::iterator) == 0x10, "GHash::iterator size");
