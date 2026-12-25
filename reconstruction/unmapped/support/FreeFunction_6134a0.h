// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ReadWriteLock_6134a0, ReadLockGuard_6134a0, lock00, Handle_6134a0, ptr00, ValuePair_6134a0, first00, second08, Bucket_6134a0, key00, value08, next18, HashMap_6134a0, capacity0C, sentinel18, entries28, Find, Table_6134a0, map00, lock30, LockForRead_6134a0, UnlockForRead_6134a0, HashKey_6134a0, Function6134a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadWriteLock_6134a0 {
    std::uint8_t unk00[0x8];
};

void LockForRead_6134a0(ReadWriteLock_6134a0* lock);
void UnlockForRead_6134a0(ReadWriteLock_6134a0* lock);
void HashKey_6134a0(std::uint32_t* outHash, std::uint32_t key);

struct ReadLockGuard_6134a0 {
    ReadWriteLock_6134a0* lock00;

    // Acquires the read lock for the lifetime of this guard.
    inline explicit ReadLockGuard_6134a0(ReadWriteLock_6134a0& lock) : lock00(&lock) {
        LockForRead_6134a0(lock00);
    }

    // Releases the read lock if still held.
    inline ~ReadLockGuard_6134a0() {
        if (lock00 != nullptr) {
            UnlockForRead_6134a0(lock00);
        }
    }
};

struct Handle_6134a0 {
    void* ptr00;

    // Initializes the handle with a pointer value.
    inline explicit Handle_6134a0(void* ptr) : ptr00(ptr) {}
};
static_assert(sizeof(Handle_6134a0) == 0x8, "Handle_6134a0 size");

struct ValuePair_6134a0 {
    std::uint64_t first00;
    Handle_6134a0 second08;
};
static_assert(sizeof(ValuePair_6134a0) == 0x10, "ValuePair_6134a0 size");

struct Bucket_6134a0 {
    std::uint32_t key00;
    std::uint32_t unk04;
    ValuePair_6134a0 value08;
    Bucket_6134a0* next18;
};
static_assert(sizeof(Bucket_6134a0) == 0x20, "Bucket_6134a0 size");
static_assert(offsetof(Bucket_6134a0, value08) == 0x8, "Bucket_6134a0::value08 offset");
static_assert(offsetof(Bucket_6134a0, next18) == 0x18, "Bucket_6134a0::next18 offset");

struct HashMap_6134a0 {
    std::uint8_t unk00[0xC];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x8];
    Bucket_6134a0* sentinel18;
    std::uint8_t unk20[0x8];
    Bucket_6134a0* entries28;

    // Searches the hash table for key and copies its value pair into outPair when found.
    inline bool Find(std::uint32_t key, ValuePair_6134a0* outPair) const {
        std::uint32_t hash;
        HashKey_6134a0(&hash, key);
        if (entries28 == nullptr) {
            return false;
        }
        Bucket_6134a0* bucket = &entries28[hash & (capacity0C - 1u)];
        if (bucket->next18 == nullptr) {
            return false;
        }
        do {
            if (bucket->key00 == key) {
                *outPair = bucket->value08;
                return true;
            }
            bucket = bucket->next18;
        } while (bucket != sentinel18);
        return false;
    }
};
static_assert(sizeof(HashMap_6134a0) == 0x30, "HashMap_6134a0 size");
static_assert(offsetof(HashMap_6134a0, capacity0C) == 0xC, "HashMap_6134a0::capacity0C offset");
static_assert(offsetof(HashMap_6134a0, sentinel18) == 0x18, "HashMap_6134a0::sentinel18 offset");
static_assert(offsetof(HashMap_6134a0, entries28) == 0x28, "HashMap_6134a0::entries28 offset");

struct Table_6134a0 {
    HashMap_6134a0 map00;
    ReadWriteLock_6134a0 lock30;

    Handle_6134a0 Function6134a0(std::uint32_t key);
};
static_assert(offsetof(Table_6134a0, lock30) == 0x30, "Table_6134a0::lock30 offset");
