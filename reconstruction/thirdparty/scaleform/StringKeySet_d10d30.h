// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG files cited below).
// Code origin: adapted (FindIndex, FindIndexCore and the entry accessors) from the cited CommonLibSSE-NG bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringKeySet, StringKeySetEntry, Valued10d30, Valued1c030, unk00, key, kNotFound, GetEntry: GUESS(low) STANDIN; what each set stores is not known, only the size of an entry
// FindIndex, FindIndexCore, TableType, entryCount, sizeMask, table, nextInChain, value, IsEmpty, GetCachedHash, a_key, a_hashValue, a_mask, a_index, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the set declared there
// GASStringNode: declared and labelled in ASConstString_d36040.h
// Adapted bodies: StringKeySet::FindIndex and FindIndexCore from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (GHashSetBase::FindIndex and FindIndexCore, MIT); StringKeySetEntry::IsEmpty and GetCachedHash from include/RE/G/GHashsetEntry.h there (MIT).
#pragma once

#include "ASConstString_d36040.h"

// One place in a set's table: a link to the next entry of the same chain, the string that is the key, and the value.
template <class T>
struct StringKeySetEntry
{
    // Tells whether the place holds nothing; -2 marks an unused one.
    bool IsEmpty() const { return nextInChain == -2; }

    // The place that the key's hash asks for.
    std::uint64_t GetCachedHash(std::uint64_t a_mask) const { return key->flagsAndHash & a_mask; }

    std::int64_t   nextInChain;  // 00
    GASStringNode* key;          // 08
    T              value;        // 10
};

template <class T>
class StringKeySet
{
public:
    using Entry = StringKeySetEntry<T>;

    static constexpr std::int64_t kNotFound = -1;

    struct TableType
    {
        std::uint64_t entryCount;  // 00
        std::uint64_t sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    // Finds an entry by its place in the table.
    const Entry& GetEntry(std::uint64_t a_index) const { return reinterpret_cast<const Entry*>(table + 1)[a_index]; }

    // Follows the chain of a hash value to the entry that holds the string.
    std::int64_t FindIndexCore(GASStringNode* const& a_key, std::uint64_t a_hashValue) const
    {
        std::int64_t index = a_hashValue;
        const Entry* entry = &GetEntry(index);
        if (entry->IsEmpty() || entry->GetCachedHash(table->sizeMask) != a_hashValue) {
            return kNotFound;
        }

        for (;;) {
            if (entry->GetCachedHash(table->sizeMask) == a_hashValue && entry->key == a_key) {
                return index;
            }
            index = entry->nextInChain;
            if (index == kNotFound) {
                break;
            }
            entry = &GetEntry(index);
        }
        return index;
    }

    // Returns the place of a string, or -1 when the set does not hold it.
    std::int64_t FindIndex(GASStringNode* const& a_key) const
    {
        if (!table) {
            return kNotFound;
        }
        return FindIndexCore(a_key, a_key->flagsAndHash & table->sizeMask);
    }

    TableType* table;  // 00
};

struct Valued10d30
{
    std::uint64_t unk00[7];  // 00
};

struct Valued1c030
{
    std::uint64_t unk00[3];  // 00
};
