// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4_mbsfixedstring.cpp:255
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:801
// RemoveAtImpl, pEntry, pEnd, Entry, first, second, uiSize, uiFree, uiLastFree, pSentinel, pEntries: GUESS(medium); the cited sibling uses these names in its scatter table
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSAttackData, eventName, data, AttackData, fDamageMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTable436e90, HeldValue436e90, MorphData436e90, object, a_other, Reset, FirstUsedEntry, begin, end, found, HashKeyce25f0, unk00, unk04, unk18, a_position, a_entry, a_end, entry, following, victim, previous, table, first, hash, a_hash, a_key: GUESS(low) STANDIN; the element type MorphData436e90 is guessed from the neighbouring functions
// BSFixedString, NiRefObject: declared in the included headers
// Adapted bodies: ~Entry, operator++ are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_a_f4.cpp:656
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:142
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"
#include "BSFixedString.h"

void HashKeyce25f0(std::uint32_t& a_hash, const void* a_key);  // callee at 0xce25f0

// Holds a counted object that a table entry refers to.
template <class T>
class HeldValue436e90
{
public:
    HeldValue436e90() : object(nullptr) {}

    ~HeldValue436e90()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    HeldValue436e90& operator=(const HeldValue436e90& a_other)
    {
        T* const old = object;
        if (old != a_other.object) {
            T* const incoming = a_other.object;
            if (incoming) {
                incoming->IncRefCount();
            }
            object = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Lets go of the object.
    void Reset()
    {
        T* const old = object;
        if (old) {
            object = nullptr;
            old->DecRefCount();
        }
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

private:
    T* object;  // 00
};

// A hash table from a name to a counted object. Colliding entries are chained; the last entry of a chain points to
// the sentinel, and a free entry has no next one.
template <class Value>
class BSTScatterTable436e90
{
public:
    struct Entry
    {
        ~Entry() { next = nullptr; }

        BSFixedString first;   // 00
        Value         second;  // 08
        Entry*        next;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "table entry size");

    struct Iterator
    {
        Iterator(Entry* a_entry, Entry* a_end) : pEntry(a_entry), pEnd(a_end) {}

        // Goes to the next used entry.
        Iterator& operator++()
        {
            do {
                ++pEntry;
            } while (pEntry < pEnd && !pEntry->next);
            return *this;
        }

        Entry* pEntry;  // 00
        Entry* pEnd;    // 08
    };

    Iterator begin() const
    {
        Iterator first(nullptr, nullptr);
        Entry* const table = pEntries;
        if (table) {
            first.pEntry = table;
            first.pEnd = table + uiSize;
            first.pEntry = FirstUsedEntry(first.pEntry, first.pEnd);
        }
        return first;
    }

    Entry* end() const { return pEntries ? pEntries + uiSize : nullptr; }

    // Frees the entry at a position and returns the position of the next used entry.
    Iterator RemoveAtImpl(const Iterator& a_position)
    {
        Entry* const entry = a_position.pEntry;
        Entry*       following = entry;
        if (entry) {
            Entry* victim = entry->next;
            if (victim) {
                if (victim == pSentinel) {
                    // The entry ends its chain: the one before it becomes the last.
                    Entry* previous = pEntries + (Hash(entry->first) & (uiSize - 1));
                    if (previous != entry) {
                        while (previous->next != entry) {
                            previous = previous->next;
                        }
                        previous->next = pSentinel;
                    }
                    victim = entry;
                    ++following;
                } else {
                    // The next entry of the chain moves into the place that became free.
                    *entry = *victim;
                    if (victim < entry) {
                        ++following;
                    }
                }
                victim->~Entry();
                ++uiFree;
            }

            following = FirstUsedEntry(following, a_position.pEnd);
        }
        return Iterator(following, a_position.pEnd);
    }

private:
    // Returns the first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    static std::uint32_t Hash(const BSFixedString& a_key)
    {
        std::uint32_t hash;
        HashKeyce25f0(hash, a_key.value);
        return hash;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    Entry*        pSentinel;   // 10
    std::uint64_t unk18;       // 18
    Entry*        pEntries;    // 20
};

// Facial morph data that a table finds by name.
class MorphData436e90 : public NiRefObject
{
};

struct AttackData
{
    float         fDamageMult;  // 00
    std::uint32_t unk04[13];    // 04
};

// One kind of attack; a table finds it by the name of its event.
class BGSAttackData : public NiRefObject
{
public:
    BSFixedString eventName;  // 10
    AttackData    data;       // 18
};
static_assert(offsetof(BGSAttackData, data) == 0x18, "attack data offset");

static_assert(sizeof(BSTScatterTable436e90<HeldValue436e90<MorphData436e90>>) == 0x28, "table size");
