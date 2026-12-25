// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; shaped like the merged unit unmapped/support/Derived134020.h
// SPDX-License-Identifier: CC0-1.0
// StorageOwner_13c7e0, unk00, items, DestroyStorageOwner_13c7e0, a_owner: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct StorageOwner_13c7e0
{
    std::uint64_t      unk00[5];  // 00
    std::vector<void*> items;     // 28
};
static_assert(offsetof(StorageOwner_13c7e0, items) == 0x28, "StorageOwner_13c7e0::items offset");
static_assert(sizeof(StorageOwner_13c7e0) == 0x40, "StorageOwner_13c7e0 size");

// Destroys the owner in place and returns its storage.
StorageOwner_13c7e0* DestroyStorageOwner_13c7e0(StorageOwner_13c7e0* a_owner);
