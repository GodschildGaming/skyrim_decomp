// Source exposure: mixed (the pinned image listing; the shared MemoryManager header with its community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RegistrationTable9b0600, SlotCounts, SetFree, counts, storage, a_capacity, Entry, Teardown, Clear, handle, registration, next, list, refCount, capacity, freeCount, lastFree, entries, entry, remaining, a_teardown, a_freeEntries, T: GUESS(low) STANDIN; the shape follows the matched 0x9eb710 (reconstruction/bsscript/SkyrimVM_9eb710.h)
// Registration9b0600, Registration9ca190, Registration9ca290, Registration9ca390, Registration9cdfd0, RegistrationListeb1100, RegistrationList9cac50, RegistrationList9cae60, RegistrationList9cad00: GUESS(low) STANDIN
// unk00, unk04, unk10: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../bscore/MemoryManager.h"

// The lists a registration can hold; only their destructor is known, and the size from the size of the freed registration.
struct RegistrationListeb1100
{
    ~RegistrationListeb1100();  // callee at 0xeb1100

    std::uint8_t unk00[0x8];  // 00
};
struct RegistrationList9cac50
{
    ~RegistrationList9cac50();  // callee at 0x9cac50

    std::uint8_t unk00[0x18];  // 00
};
struct RegistrationList9cae60
{
    ~RegistrationList9cae60();  // callee at 0x9cae60

    std::uint8_t unk00[0x28];  // 00
};
struct RegistrationList9cad00
{
    ~RegistrationList9cad00();  // callee at 0x9cad00

    std::uint8_t unk00[0x18];  // 00
};

// The registration the table at 9b0600 counts references to.
struct Registration9b0600
{
    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;  // 00
    std::uint8_t  unk04[0x14];  // 04
    RegistrationListeb1100 list;  // 18
};

// The registration the table at 9ca190 counts references to.
struct Registration9ca190
{
    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;  // 00
    std::uint8_t  unk04[0x4];  // 04
    RegistrationList9cac50 list;  // 08
};

// The registration the table at 9ca290 counts references to.
struct Registration9ca290
{
    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;  // 00
    std::uint8_t  unk04[0xC];  // 04
    RegistrationList9cae60 list;  // 10
};

// The registration the table at 9ca390 counts references to.
struct Registration9ca390
{
    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;  // 00
    std::uint8_t  unk04[0x4];  // 04
    RegistrationList9cac50 list;  // 08
};

// The registration the table at 9cdfd0 counts references to.
struct Registration9cdfd0
{
    // volatile: changed through interlocked calls only, by several threads.
    volatile long refCount;  // 00
    std::uint8_t  unk04[0x4];  // 04
    RegistrationList9cad00 list;  // 08
};

// A table from script handles to registrations. An entry is free while its next is null.
template <class T>
class RegistrationTable9b0600
{
public:
    struct Entry
    {
        std::uint64_t handle;        // 00
        T*            registration;  // 08
        Entry*        next;          // 10
    };
    using Teardown = void (*)(std::uint64_t&, T*&);

    // Calls the teardown for every used entry and empties the table; a_freeEntries also frees the entries.
    void Clear(Teardown a_teardown, bool a_freeEntries)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t remaining = counts.capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next) {
                    a_teardown(entry->handle, entry->registration);
                    T* registration = entry->registration;
                    entry->next = nullptr;
                    // the last reference deletes the registration
                    if (registration && _InterlockedExchangeAdd(&registration->refCount, -1) == 1) {
                        delete registration;
                    }
                }
                ++entry;
            }
            if (a_freeEntries) {
                Entry* storage = entries;  // guess: read before the manager is fetched, from the shape of the code
                MemoryManager::Instance().Deallocate(storage, false);
                counts.capacity = 0;
                entries = nullptr;
            }
        } else {
            counts.capacity = 0;
        }
        SetFree(counts.capacity);
    }

private:
    // Marks every slot free.
    void SetFree(std::uint32_t a_capacity)
    {
        counts.freeCount = a_capacity;
        lastFree = a_capacity;
    }

    struct SlotCounts
    {
        std::uint32_t capacity;   // 00
        std::uint32_t freeCount;  // 04
    };

    std::uint32_t unk00;     // 00
    SlotCounts    counts;    // 04
    std::uint32_t lastFree;  // 0C
    std::uint64_t unk10[2];  // 10
    Entry*        entries;   // 20
};
