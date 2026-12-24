// Source exposure: mixed (the pinned image listing and its RTTI names; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSMapBase::clear, see Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapMap, BSMapBase, TEX_SWAP, TESObjectREFR, BGSImpactData, BGSTextureSet, TESGlobal, CombatBehaviorThread, BSPointerHandle, BSUntypedPointerHandle: EXE_RTTI
// NiTMapItem, next, first, second, NiTMapBase::clear, NiTMapBase::hash_function, NiTMapBase::key_eq, NiTMapBase::assign_value, NiTMapBase::clear_value, NiTMapBase::malloc_value, NiTMapBase::free_value, NiTMapBase::_capacity, NiTMapBase::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSMapBase::clear, treated as adapted: shaped like NiTMapBase::clear (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:268, MIT). Changes: the buckets keep their old heads and the size is a member of the map.
// ScrapHeap, a_mem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// IndexBits, AgeBits, Handle, Key, T, a_key, a_lhs, a_rhs, a_value, a_mapped, item, old, i: GUESS(low)
// BSUntypedPointerHandle::value, NiTMapBucket, head, _size, _heap: GUESS(low)
#pragma once

#include <cstdint>
#include "MemoryManager.h"

struct TEX_SWAP;
class TESObjectREFR;
class BGSImpactData;
class BGSTextureSet;
class TESGlobal;
class CombatBehaviorThread;

// Handles are 32-bit values; the two numbers look like the bits that hold the index and the age (a guess).
template <int IndexBits, int AgeBits>
class BSUntypedPointerHandle
{
public:
    std::uint32_t value;  // 00
};

template <class T, class Handle>
class BSPointerHandle : public Handle
{
};

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void Deallocate(void* a_mem);  // callee at 0xcdfc60
};

template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;  // 00
    Key         first;  // 08
    T           second;  // 10, or 0C when the key and the value are 4 bytes wide or less
};

// The head of one bucket's list. Bucket arrays of plain maps live on the game heap.
template <class Key, class T>
struct NiTMapBucket
{
    static void operator delete[](void* a_mem) { MemoryManager::Instance().Deallocate(a_mem, false); }

    NiTMapItem<Key, T>* head;  // 00
};

// Hash table with one linked list of items per bucket; member names follow the community NiTMapBase. Derived maps choose where the items live.
template <class Key, class T>
class BSMapBase
{
public:
    // A derived map that owns its buckets elsewhere clears the pointer first.
    virtual ~BSMapBase()  // 00
    {
        if (_data) {
            delete[] _data;
        }
    }

    virtual std::uint32_t hash_function(Key a_key) const;  // 01
    virtual bool key_eq(Key a_lhs, Key a_rhs) const;  // 02
    virtual void assign_value(NiTMapItem<Key, T>* a_value, Key a_key, T a_mapped);  // 03
    virtual void clear_value(NiTMapItem<Key, T>* a_value);  // 04
    virtual NiTMapItem<Key, T>* malloc_value() = 0;  // 05
    virtual void free_value(NiTMapItem<Key, T>* a_value) = 0;  // 06

    // Gives back every item. The buckets keep their old heads, so only a caller that drops the array uses it.
    void clear()
    {
        for (std::uint32_t i = 0; i < _capacity; ++i) {
            NiTMapItem<Key, T>* item = _data[i].head;
            while (item) {
                NiTMapItem<Key, T>* old = item;
                item = item->next;
                clear_value(old);
                free_value(old);
            }
        }
        _size = 0;
    }

protected:
    std::uint32_t         _capacity;  // 08
    NiTMapBucket<Key, T>* _data;      // 10
    std::uint32_t         _size;      // 18
};

// A map whose items and bucket array live on a scrap heap.
template <class Key, class T>
class BSScrapMap : public BSMapBase<Key, T>
{
public:
    // Empties the map and returns the bucket array, so the base has nothing left to free.
    ~BSScrapMap() override
    {
        this->clear();
        _heap->Deallocate(this->_data);
        this->_data = nullptr;
        this->_size = 0;
        this->_capacity = 0;
    }

    NiTMapItem<Key, T>* malloc_value() override;  // 05
    void free_value(NiTMapItem<Key, T>* a_value) override;  // 06

private:
    ScrapHeap* _heap;  // 20
};

static_assert(sizeof(BSScrapMap<unsigned int, bool>) == 0x28, "BSScrapMap size");
