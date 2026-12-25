// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Owner4ebca0_4ebca0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner123dd40, Page123dd40, kElementSize123dd40, kPageSize123dd40, bytes, next, head, self, first, spare, unk20, cursor, count: GUESS(low) STANDIN
// Objce3eb0, Objce3eb0::Functionce3eb0: GUESS(low) STANDIN; from Objce3eb0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objce3eb0.h"

constexpr std::size_t kElementSize123dd40 = 0x98;
constexpr std::size_t kPageSize123dd40 = kElementSize123dd40 * 512;

// A page of elements; the last word links to the next page.
struct Page123dd40
{
    std::uint8_t bytes[kPageSize123dd40];  // 00
    Page123dd40* next;                     // end of the bytes
};

// A pool of fixed size elements kept in linked pages; it frees each page through the inherited Functionce3eb0. Objce3eb0 has no data members, so the fields start at 00.
class Owner123dd40 : public Objce3eb0
{
public:
    // Steps over the counted elements, freeing each used-up page, then frees the pages that are left.
    ~Owner123dd40();

    Page123dd40* head;        // 00
    Owner123dd40* self;       // 08
    Page123dd40* first;       // 10
    Page123dd40* spare;       // 18
    std::uint64_t unk20;     // 20
    std::uint8_t* cursor;    // 28
    std::uint32_t count;     // 30
};
static_assert(offsetof(Owner123dd40, head) == 0x00, "the base Objce3eb0 takes no bytes");
static_assert(offsetof(Owner123dd40, count) == 0x30, "count offset");
