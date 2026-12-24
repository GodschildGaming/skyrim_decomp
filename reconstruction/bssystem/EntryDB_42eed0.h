// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, EntryDB_42eed0: EXE_RTTI; the database class of the type descriptors, with a suffix because another unit already has a partial view of it
// Slot00, Slot01, Slot02, Slot03, Slot04, RemoveEntry, a_key, a_source, table, unk008, unk010: GUESS(low); CrashLogger names 0x42eed0 and 0x42efc0 as members of BarrierProjectile, but both are in vtables of databases
// ResourceKey_42eed0, file, extension, directory: GUESS(low)
// RecordPath_42eed0, RecordPath_42eed0::Refresh, root, nodes, indices, depth, record, tree: GUESS(low)
// EntryLock_42eed0, Acquire, Release, state: GUESS(low)
// EntryTable_42eed0, TableEntry_42eed0, Find, Rebuild, Remove, entries, capacity, removedCount, entryCount, unk14, unk18, lock: GUESS(low)
// removedMark: GUESS(low); the objects at 0x20B06A0, 0x20B06A4, 0x20B3328, 0x20B3350, 0x20B3360, 0x20B3490
#pragma once

#include "EntryDB_246130.h"

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

namespace BSResource
{
    // The three numbers a resource is looked up by.
    struct ResourceKey_42eed0
    {
        std::uint32_t file;       // 00
        std::uint32_t extension;  // 04
        std::uint32_t directory;  // 08
    };

    // The way from the root of the resource tree down to one record.
    class RecordPath_42eed0
    {
    public:
        RecordPath_42eed0();   // callee at 0xEC7E70
        ~RecordPath_42eed0();  // callee at 0xEC7EE0

        // Finds the record of the key and renews its location.
        void Refresh(const ResourceKey_42eed0& a_key, void* a_source);  // callee at 0xEC83D0

        void*         root;        // 00
        void*         nodes[16];   // 08
        std::uint32_t indices[8];  // 88
        std::uint32_t depth;       // A8
        void*         record;      // B0
        void*         tree;        // B8
    };
    static_assert(sizeof(RecordPath_42eed0) == 0xC0, "RecordPath_42eed0 size");

    // The writer side of the lock of an entry table.
    class EntryLock_42eed0
    {
    public:
        // Takes the lock when nobody holds it. Waits without a pause at first and for a millisecond a time later.
        void Acquire()
        {
            std::uint32_t attempts = 0;
            bool          acquired = false;
            while (!acquired) {
                // the lock word is shared between threads
                if (_InterlockedCompareExchange(&state, 0x80000000, 0) == 0) {
                    acquired = true;
                } else if (attempts < 10000) {
                    ++attempts;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
        }

        // Gives the lock back.
        void Release() { state = 0; }

    private:
        volatile long state;  // volatile: other threads write it while Acquire waits
    };

    // Opaque here: only the addresses of entries are used.
    struct TableEntry_42eed0;

    // A hash table of entry pointers. A removed entry leaves a mark behind, so that later entries are still found.
    template <class Traits>
    class EntryTable_42eed0
    {
    public:
        // The slot of the key, or the first free slot, where a_free counts as free.
        TableEntry_42eed0** Find(const ResourceKey_42eed0& a_key, TableEntry_42eed0* a_free);
        // Builds the table again without the marks.
        void Rebuild();

        // Replaces the entry of the key by the mark.
        void Remove(const ResourceKey_42eed0& a_key)
        {
            lock.Acquire();
            TableEntry_42eed0** const slot = Find(a_key, &removedMark);
            if (slot && &removedMark != *slot) {
                *slot = &removedMark;
                ++removedCount;
                --entryCount;
                if (capacity > 32 && removedCount > capacity / 2) {
                    Rebuild();
                }
                // the table is complete before the lock is given back
                _mm_mfence();
            }
            lock.Release();
        }

    private:
        static TableEntry_42eed0 removedMark;

        TableEntry_42eed0** entries;       // 00
        std::uint32_t       capacity;      // 08
        std::uint32_t       removedCount;  // 0C
        std::uint32_t       entryCount;    // 10
        std::uint32_t       unk14;         // 14
        std::uint32_t       unk18;         // 18
        EntryLock_42eed0    lock;          // 1C
    };

    // Partial view of EntryDB_42eed0: the entry table and the virtual function that removes from it.
    template <class Traits>
    class EntryDB_42eed0
    {
    public:
        virtual void Slot00();
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual int  RemoveEntry(const ResourceKey_42eed0& a_key, void* a_source);  // 05

    private:
        std::uint64_t             unk008;      // 008
        std::uint64_t             unk010[32];  // 010
        EntryTable_42eed0<Traits> table;       // 110
    };

    // Renews the location of the key's record and forgets the loaded entry.
    template <class Traits>
    int EntryDB_42eed0<Traits>::RemoveEntry(const ResourceKey_42eed0& a_key, void* a_source)
    {
        RecordPath_42eed0 path;
        path.Refresh(a_key, a_source);
        table.Remove(a_key);
        return 0;
    }
}
