// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (bodies named below) and checked against the pinned image listing.
// Adapted bodies: GHashSetBase::CheckExpand and Add from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:375 and :524 (MIT); CachedNode_de66e0 from include/RE/G/GHashsetCachedNodeEntry.h:15 to :51 (MIT); the node's from include/RE/G/GHashNode.h:59 and :64 (MIT). The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase_de66e0: GUESS(low) STANDIN; the community GHashSetBase with an address suffix
// GHashNode_de66e0: GUESS(low) STANDIN; the community GHashNode with an address suffix
// NodeRef, first, second, hashValue, GetCachedHash, SetCachedHash, CheckExpand, SetRawCapacity, Add, HashMinSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CachedNode_de66e0, node, Base: GUESS(low); the community entry without its link
// Keyde66e0, object, unk08, unk0C: GUESS(low); the fields its caller 0xdeac90 compares
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GHashSetBase_de8370.h"

// A key with its value, as a hash table keeps them.
template <class C, class U>
struct GHashNode_de66e0
{
    // Where the key and the value of a new node come from.
    struct NodeRef
    {
        const C* first;   // 00
        const U* second;  // 08
    };

    GHashNode_de66e0(const GHashNode_de66e0& a_src) :
        first(a_src.first),
        second(a_src.second)
    {}

    GHashNode_de66e0(const NodeRef& a_src) :
        first(*a_src.first),
        second(*a_src.second)
    {}

    void operator=(const NodeRef& a_src)
    {
        first = *a_src.first;
        second = *a_src.second;
    }

    C first;
    U second;
};

// What an entry of the set holds: the masked hash and the node.
template <class T>
struct CachedNode_de66e0
{
    CachedNode_de66e0(const CachedNode_de66e0& a_src) :
        hashValue(a_src.hashValue),
        node(a_src.node)
    {}

    // Leaves the hash to SetCachedHash; the community version sets it to zero first.
    explicit CachedNode_de66e0(const typename T::NodeRef& a_keyRef) :
        node(a_keyRef)
    {}

    UPInt GetCachedHash() const { return hashValue; }

    void SetCachedHash(UPInt a_hashValue) { hashValue = a_hashValue; }

    UPInt hashValue;  // 00
    T     node;       // 08
};

// A hash set whose entries keep their hash. The merged GHashSetBase has no Add; its entries take the
// hash as a part of their value.
template <class C>
class GHashSetBase_de66e0 : public GHashSetBase<CachedNode_de66e0<C>>
{
public:
    using Base = GHashSetBase<CachedNode_de66e0<C>>;
    using Entry = typename Base::Entry;
    using NodeRef = typename C::NodeRef;
    using Base::GetEntry;
    using Base::table;

    enum
    {
        HashMinSize = 8
    };

    // Makes the first table, or doubles one that is more than four fifths full.
    void CheckExpand(void* a_memAddr)
    {
        if (!table) {
            SetRawCapacity(a_memAddr, HashMinSize);
        } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {
            SetRawCapacity(a_memAddr, (table->sizeMask + 1) * 2);
        }
    }

    // Adds a node that is not in the set yet. An entry in its natural place is moved to a free one.
    void Add(void* a_memAddr, const NodeRef& a_key, UPInt a_hashValue)
    {
        CheckExpand(a_memAddr);
        a_hashValue &= table->sizeMask;
        ++table->entryCount;

        const SPInt index = a_hashValue;
        Entry* naturalEntry = &GetEntry(index);

        if (naturalEntry->IsEmpty()) {
            new (naturalEntry) Entry{ -1, CachedNode_de66e0<C>(a_key) };
        } else {
            SPInt blankIndex = index;
            do {
                blankIndex = (blankIndex + 1) & table->sizeMask;
            } while (!GetEntry(blankIndex).IsEmpty());
            Entry* blankEntry = &GetEntry(blankIndex);

            if (naturalEntry->value.GetCachedHash() == static_cast<UPInt>(index)) {
                // The entry belongs to this chain: it becomes the second of it.
                new (blankEntry) Entry(*naturalEntry);
                naturalEntry->value.node = a_key;
                naturalEntry->nextInChain = blankIndex;
            } else {
                // The entry belongs to another chain: the one before it gets the new place.
                SPInt collidedIndex = naturalEntry->value.GetCachedHash();
                for (;;) {
                    Entry* entry = &GetEntry(collidedIndex);
                    if (entry->nextInChain == index) {
                        new (blankEntry) Entry(*naturalEntry);
                        entry->nextInChain = blankIndex;
                        break;
                    }
                    collidedIndex = entry->nextInChain;
                }
                naturalEntry->value.node = a_key;
                naturalEntry->nextInChain = -1;
            }
        }

        naturalEntry->value.SetCachedHash(a_hashValue);
    }

    void SetRawCapacity(void* a_memAddr, UPInt a_newSize);  // 0xdebbe0 for the set of 0xde66e0
};

// What the set of 0xde66e0 finds its values by.
struct Keyde66e0
{
    void*         object;  // 00
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(Keyde66e0) == 0x10, "the value follows the key");

// The value is a sum that 0xdeac90 adds to.
using Nodede66e0 = GHashNode_de66e0<Keyde66e0, UPInt>;
static_assert(sizeof(GHashSetBase_de66e0<Nodede66e0>::Entry) == 0x28, "the size of an entry");

extern template class GHashSetBase_de66e0<Nodede66e0>;  // compared: 0xde66e0
