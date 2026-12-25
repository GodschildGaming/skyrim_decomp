// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11904d0, Bucket_11904d0, Table_11904d0, gTable_11904d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bucket_11904d0 {
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Bucket_11904d0) == 0x10, "Bucket_11904d0 size");

struct Table_11904d0 {
    std::uint64_t header00;
    Bucket_11904d0 buckets[0x1000];
};
static_assert(offsetof(Table_11904d0, buckets) == 0x08, "Table_11904d0::buckets offset");

extern Table_11904d0* gTable_11904d0;

Table_11904d0* Function11904d0(Table_11904d0* a_table);
