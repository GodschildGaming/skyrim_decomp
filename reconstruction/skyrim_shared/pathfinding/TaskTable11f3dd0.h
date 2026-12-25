// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskTable11f3dd0, TaskTableOwner11f3dd0, TaskKey11f3dd0, Task11f3dd0, TaskPtr11f3dd0, TaskMap11f3dd0, TaskResult11f3dd0, Entry: GUESS(low) STANDIN
// SetResult, Lookup, IncRef, DecRef, refCount, result, object, key, value, capacity, sentinel, entries, lock, tasks, table, task, guard, entry, hash, a_key, a_result, a_value, a_other, old, added, a_out, unk00, unk08, unk10, unk20, unk30, unk0000: GUESS(low) STANDIN
// HashKeyce25f0: GUESS(low)
// TaskMap11f3dd0::Lookup: the walk along the chain resembles BSTScatterTable::do_find in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); nothing was adapted from it
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"

struct TaskKey11f3dd0;

// Computes the hash of a pointer key.
void HashKeyce25f0(std::uint32_t* a_out, const void* a_key);  // callee at 0xce25f0

// What a task produces; the task owns it.
class TaskResult11f3dd0
{
public:
    virtual ~TaskResult11f3dd0();  // 00
};

// A counted object that holds one result.
class Task11f3dd0
{
public:
    virtual ~Task11f3dd0();  // 00

    // Adds one user.
    void IncRef()
    {
        // Holders on other threads share the count.
        _InterlockedIncrement(&refCount);
    }

    // Drops one user; the last one deletes the task.
    void DecRef()
    {
        // Holders on other threads share the count.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // Deletes the result held so far and takes over the new one.
    void SetResult(TaskResult11f3dd0* a_result)
    {
        delete result;
        result = a_result;
    }

    std::uint64_t unk08[4];     // 08
    long refCount;              // 28
    std::uint64_t unk30[2];     // 30
    TaskResult11f3dd0* result;  // 40
};
static_assert(offsetof(Task11f3dd0, refCount) == 0x28, "reference count offset");
static_assert(offsetof(Task11f3dd0, result) == 0x40, "result offset");

// Holds a reference to a task.
class TaskPtr11f3dd0
{
public:
    TaskPtr11f3dd0() : object(nullptr) {}

    ~TaskPtr11f3dd0()
    {
        if (object) {
            object->DecRef();
        }
    }

    // Takes a reference to the other task and drops the one held before.
    TaskPtr11f3dd0& operator=(const TaskPtr11f3dd0& a_other)
    {
        if (object != a_other.object) {
            Task11f3dd0* const old = object;
            Task11f3dd0* const added = a_other.object;
            if (added) {
                added->IncRef();
            }
            object = added;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    Task11f3dd0* operator->() const { return object; }

    Task11f3dd0* object;  // 00
};

// A hash map from key objects to tasks.
class TaskMap11f3dd0
{
public:
    struct Entry
    {
        const TaskKey11f3dd0* key;  // 00
        TaskPtr11f3dd0 value;       // 08
        Entry* next;                // 10
    };

    // Copies the task of the key and returns true, or returns false when the map does not have the key.
    bool Lookup(const TaskKey11f3dd0* a_key, TaskPtr11f3dd0& a_value) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const Entry* sentinel;   // 18
    std::uint64_t unk20;     // 20
    Entry* entries;          // 28
};
static_assert(sizeof(TaskMap11f3dd0) == 0x30, "map size");

class TaskTable11f3dd0
{
public:
    void SetResult(const TaskKey11f3dd0* const& a_key, TaskResult11f3dd0* a_result);  // compared: 0x11f6720

    std::uint8_t unk0000[0x1090];  // 0000
    BSReadWriteLock lock;          // 1090
    TaskMap11f3dd0 tasks;          // 1098
};
static_assert(offsetof(TaskTable11f3dd0, lock) == 0x1090, "lock offset");
static_assert(offsetof(TaskTable11f3dd0, tasks) == 0x1098, "tasks offset");

class TaskTableOwner11f3dd0
{
public:
    void SetResult(const TaskKey11f3dd0* const& a_key, TaskResult11f3dd0* a_result);  // compared: 0x11f3dd0

    TaskTable11f3dd0* table;  // 00
};
