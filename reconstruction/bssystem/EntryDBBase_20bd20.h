// Source exposure: mixed (community headers and one community source file; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names and members after the community headers, reduced to what the compared functions need; two bodies are adapted, see Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, Location, ErrorCode, kNone, kNotExist, kInvalidPath, kBusy, StreamBase, Stream, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IncRef, DecRef, totalSize, flags, kRefCountBeg, kRefCountMask, ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Entry, EntryDBBase: STANDIN EXE_RTTI
// name, ctrl, userData, next, stream, data: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// REntryCache, table, tableSize, tombstoneCount, active, misses, cache, rootLocation: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the two templates take a tag instead of the engine's traits
// Adapted bodies: StreamBase::IncRef and StreamBase::DecRef, treated as adapted: shaped like the members of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/StreamBase.cpp:37 to 55 (MIT). Changes: the interlocked intrinsic in place of the atomic reference, and IncRef returns nothing.
// StreamPtr, TryExchange, FileKey, SpinBackoff, Pause, tries, AllocateTable, FreeTable, EntryT, Find, FindOrCreate, FindSlot, Tombstone, tombstone, Insert, Rehash, backoff: GUESS(low) STANDIN
// UnlockForWrite, UnlockForRead, hits, kReaderMask, kWriter, LocationCursor, LockedLocationCursor, OpenStream, cursor, lock, BeginLoad, Acquire: GUESS(low) STANDIN
// kStateNew, kStateOpening, kStateLoading, kStateLoaded, kStateFailed, kStateReleased, kStateChanging, kStateMask, kUseCountMask: GUESS(low) STANDIN; the meaning of each state is inferred from its use
// ptr, held, old, object, stored, previous, expected, desired, current, found, searched, slot, entry, mask, index, remaining: GUESS(low) STANDIN
// T, Traits, a_other, a_object, a_target, a_value, a_previous, a_name, a_size, a_table, a_tableSize, a_tombstone, a_entry, a_location, a_stream, a_state, a_begun, a_path, a_create: GUESS(low) STANDIN
// Traits20b450, Traits245760, Traits42b810, Traits42bbb0, Traits5074e0, Traits50db50, Traits512f80, Traits51e8a0, Traitsbc70d0, Traitsfd4430, Traits11758a0: GUESS(low) STANDIN; one tag per instance, named by the address of its FindOrCreate
// StreamBase::unk0C, EntryDBBase::unk00: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// LocationCursor::unk00, EntryDBBase::unk60: GUESS(low)
// entry, locations, location, state: GUESS(low) STANDIN; the locals of Acquire
// The queue side of Entry, EntryDBBase and StreamBase is in EntryDB_246390.h, which also declares BSTSmartPointer with two parameters, as the run-time type information spells it; both are partial views that no unit uses together.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        ptr(nullptr)
    {
    }

    BSTSmartPointer(const BSTSmartPointer& a_other) :
        ptr(nullptr)
    {
        *this = a_other;
    }

    ~BSTSmartPointer()
    {
        // The last holder deletes the object.
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Takes a share of a_object and gives up the old one.
    BSTSmartPointer& operator=(T* a_object)
    {
        T* old = ptr;
        if (a_object != old) {
            if (a_object) {
                a_object->IncRef();
            }
            ptr = a_object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Takes a share of the other pointer's object and gives up the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        if (a_other.ptr != ptr) {
            T* old = ptr;
            T* object = a_other.ptr;
            if (object) {
                object->IncRef();
            }
            ptr = object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

namespace BSResource
{
    class Location;

    // The result of a resource operation.
    enum class ErrorCode
    {
        kNone = 0,
        kNotExist = 1,
        kInvalidPath = 2,
        kBusy = 6
    };

    // Root of the resource streams; the reference count lives in the upper bits of flags.
    class StreamBase
    {
    public:
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        virtual ~StreamBase();  // 00

        // Adds one reference.
        void IncRef()
        {
            long previous = flags;
            long expected;
            do {
                expected = previous;
                // Interlocked update: streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, expected + kRefCountBeg, expected);
            } while (previous != expected);
        }

        // Drops one reference and returns the remaining count bits.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kRefCountBeg;
                // Interlocked update: streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kRefCountMask;
        }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long flags;               // 10
    };

    class Stream : public StreamBase
    {
    };

    using StreamPtr = BSTSmartPointer<Stream>;

    // Puts a_value in a_target and the object it held in a_previous; false when another thread changed a_target meanwhile.
    template <class T>
    bool TryExchange(BSTSmartPointer<T>& a_target, const BSTSmartPointer<T>& a_value, BSTSmartPointer<T>& a_previous)
    {
        T* const held = a_target.ptr;
        // volatile: operand of _InterlockedCompareExchangePointer, the pointer is shared between threads.
        a_previous = static_cast<T*>(_InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&a_target.ptr), a_value.ptr, held));
        if (a_previous.ptr == held) {
            T* const stored = a_value.ptr;
            if (held != stored) {
                if (stored) {
                    stored->IncRef();
                }
                if (held && held->DecRef() == 0) {
                    delete held;
                }
            }
            return true;
        }
        return false;
    }

    // The name of a resource file, as three hashes.
    struct ID
    {
        ID(const ID& a_other) :
            file(a_other.file),
            ext(a_other.ext),
            dir(a_other.dir)
        {
        }

        // The two hashes of the file itself in one number.
        std::uint64_t FileKey() const
        {
            return (static_cast<std::uint64_t>(ext) << 32) | file;
        }

        bool operator==(const ID& a_other) const
        {
            return dir == a_other.dir && FileKey() == a_other.FileKey();
        }

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };

    // Waits between two tries to change a word other threads are changing.
    class SpinBackoff
    {
    public:
        SpinBackoff() :
            tries(0)
        {
        }

        // Gives up the time slice; after many tries it sleeps longer.
        void Pause()
        {
            if (tries < 10000) {
                ++tries;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }

        std::uint32_t tries;  // 00
    };

    // One resource of a database, found by its name.
    template <class Traits>
    class Entry
    {
    public:
        // The load state, kept in the upper bits of ctrl above the reference count.
        enum : long
        {
            kStateNew = 0x00000000,
            kStateOpening = 0x10000000,
            kStateLoading = 0x20000000,
            kStateLoaded = 0x30000000,
            kStateFailed = 0x40000000,
            kStateReleased = 0x50000000,
            kStateChanging = 0x70000000,
            kStateMask = 0x70000000,
            kUseCountMask = 0x07FFFFFF
        };

        explicit Entry(const ID& a_name) :
            name(a_name),
            ctrl(kStateNew | 1),
            userData(nullptr),
            next(nullptr),
            data(nullptr)
        {
        }

        // Entries live on the game heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        ID        name;      // 00
        long      ctrl;      // 0C
        void*     userData;  // 10
        Entry*    next;      // 18
        StreamPtr stream;    // 20
        void*     data;      // 28
    };

    // The memory of the hash tables, from the game heap.
    void* AllocateTable(std::uint32_t a_size);  // callee at 0xecf950
    void  FreeTable(void* a_table);             // callee at 0xecf9a0

    // The hash table of a database's entries.
    template <class Traits>
    class REntryCache
    {
    public:
        using EntryT = Entry<Traits>;

        // The lock word: how many readers are in the table, or the sign bit alone while a writer is.
        enum : long
        {
            kReaderMask = 0x7FFFFFFF,
            kWriter = -0x7FFFFFFF - 1
        };

        // Finds an entry and takes a reference to it.
        EntryT* Find(const ID& a_name)
        {
            SpinBackoff backoff;
            EntryT*     found = nullptr;
            long        current = ctrl;
            bool        searched = false;
            while (!searched) {
                current &= kReaderMask;
                const long expected = current;
                // Interlocked update: the lock word is shared between threads; a writer's sign bit makes it fail.
                current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
                if (current == expected) {
                    EntryT** slot = FindSlot(a_name, Tombstone());
                    if (slot) {
                        EntryT* entry = *slot;
                        if (entry && entry != Tombstone() && entry->name == a_name) {
                            // Interlocked update: the reference count is shared between threads.
                            _InterlockedIncrement(&entry->ctrl);
                            found = entry;
                            ++hits;
                        }
                    }
                    UnlockForRead();
                    searched = true;
                } else {
                    backoff.Pause();
                }
            }
            return found;
        }

        // Finds an entry or adds a new one, and takes a reference to it.
        EntryT* FindOrCreate(const ID& a_name);

        // The slot of a_name, or the one a new entry of that name would take.
        // Each instance has its own.
        EntryT** FindSlot(const ID& a_name, EntryT* a_tombstone);

        // Marks the slot of an entry that was removed.
        static EntryT* Tombstone() { return reinterpret_cast<EntryT*>(&tombstone); }

        // Puts an entry in the first free slot of its probe sequence.
        static void Insert(EntryT** a_table, std::uint32_t a_tableSize, EntryT* a_entry)
        {
            const std::uint32_t mask = a_tableSize - 1;
            std::uint32_t       index = a_entry->name.file & mask;
            std::uint32_t       remaining = a_tableSize;
            do {
                if (!a_table[index]) {
                    a_table[index] = a_entry;
                    remaining = 1;
                } else {
                    index = (5 * index + 1) & mask;
                }
            } while (--remaining != 0);
        }

        // Puts every entry in place again and drops the tombstones; the caller holds the table as writer.
        void Rehash();

        // Lets the other threads in again after a change.
        void UnlockForWrite()
        {
            _mm_mfence();  // full fence: writes to the table stay inside the lock shared between threads
            ctrl = 0;
        }

        // Leaves the table after reading it.
        void UnlockForRead()
        {
            _mm_mfence();  // full fence: reads of the table stay inside the lock
            _InterlockedDecrement(&ctrl);  // the lock word is shared between threads
        }

        EntryT**        table;           // 00
        std::uint32_t   tableSize;       // 08
        std::uint32_t   tombstoneCount;  // 0C
        std::uint32_t   active;          // 10
        std::uint32_t   hits;            // 14
        std::uint32_t   misses;          // 18
        long            ctrl;            // 1C, the lock word

        // Each instance has its own.
        static std::uint32_t tombstone;
    };

    // Looks a file up in the locations of the whole game.
    class LocationCursor
    {
    public:
        // Tells whether a location has the file, and which one.
        bool Find(const ID& a_name, Location*& a_location);  // callee at 0xec8700

        // Opens the file that was found.
        void OpenStream(Location* a_location, StreamPtr& a_stream, std::uint32_t& a_state);  // callee at 0xec87d0

        std::uint64_t unk00[0x17];  // 00
    };

    // Keeps the game's locations locked while they are searched.
    class LockedLocationCursor
    {
    public:
        LockedLocationCursor();   // callee at 0xec7ef0
        ~LockedLocationCursor();  // callee at 0xec7f60

        void*          lock;    // 00
        LocationCursor cursor;  // 08
    };
    static_assert(sizeof(LockedLocationCursor) == 0xC0, "LockedLocationCursor size");

    // What every resource database shares: its entries and where it loads them from.
    template <class Traits>
    struct EntryDBBase
    {
        // Tries to make the caller the one who loads the entry; a_begun tells whether it is.
        ErrorCode BeginLoad(Entry<Traits>* a_entry, std::uint32_t& a_begun);

        // Gives the stream of an entry, opening it when no thread has done so yet.
        ErrorCode OpenStream(Entry<Traits>* a_entry, const char* a_path, Location* a_location, StreamPtr& a_stream);

        // Gives the entry of a file; false when there is no such file.
        bool Acquire(const ID& a_name, Entry<Traits>*& a_entry, bool a_create);

        std::uint8_t        unk00[0x40];   // 00
        REntryCache<Traits> cache;         // 40
        std::uint8_t        unk60[0x100];  // 60
        Location*           rootLocation;  // 160
    };

    // Gives the entry of a file, made when it is new and the file exists; a_create makes it without looking for the file.
    template <class Traits>
    bool EntryDBBase<Traits>::Acquire(const ID& a_name, Entry<Traits>*& a_entry, bool a_create)
    {
        Entry<Traits>* entry;
        if (a_create) {
            entry = cache.FindOrCreate(a_name);
        } else {
            entry = cache.Find(a_name);
            if (!entry) {
                LockedLocationCursor locations;
                Location*            location = nullptr;
                if (locations.cursor.Find(a_name, location)) {
                    entry = cache.FindOrCreate(a_name);
                    if (!entry->stream) {
                        std::uint32_t state;
                        locations.cursor.OpenStream(location, entry->stream, state);
                    }
                }
            }
        }
        a_entry = entry;
        return entry != nullptr;
    }
}

// One tag per instance. Which tags stand for the same database is not established.
struct Traits20b450;
struct Traits245760;
struct Traits42b810;
struct Traits42bbb0;
struct Traits5074e0;
struct Traits50db50;
struct Traits512f80;
struct Traits51e8a0;
struct Traitsbc70d0;
struct Traitsfd4430;
struct Traits11758a0;
