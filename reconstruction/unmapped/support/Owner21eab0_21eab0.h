// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3eb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged unit for 0x4ebca0 (unmapped/support/Owner4ebca0_4ebca0), which frees a pool of plain elements; here each element is a pointer that is also handed to a release helper.
// Owner21eab0, Page21eab0, kPageElements21eab0, elements, next, head, self, first, spare, unk20, cursor, count: GUESS(low) STANDIN; only what the function uses is declared; the owner is a pool of pointers kept in linked pages
// Callee20c650, a_ptr: GUESS(low); the release helper at 0x20c650, named as in the merged unit for 0x20b250; noexcept as in the merged skyrim_shared/sky/Sky_410cd0.h, because the exception data has no state for the call
// Objce3eb0, Objce3eb0::Functionce3eb0: from unmapped/support/Objce3eb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objce3eb0.h"

void Callee20c650(void* a_ptr) noexcept;  // callee at 0x20c650, declared only

constexpr std::size_t kPageElements21eab0 = 16;

// A page of elements; the last word links to the next page.
struct Page21eab0
{
    void* elements[kPageElements21eab0];  // 00
    Page21eab0* next;                     // 80
};
static_assert(offsetof(Page21eab0, next) == 0x80, "Page21eab0::next offset");

// A pool of pointers kept in linked pages; it frees each page through the inherited Functionce3eb0. Objce3eb0 has no data members, so the fields start at 00.
class Owner21eab0 : public Objce3eb0
{
public:
    // Releases the counted elements, freeing each used-up page, then frees the pages that are left.
    ~Owner21eab0();  // compared: 0x21eab0

    Page21eab0* head;      // 00
    Owner21eab0* self;     // 08
    Page21eab0* first;     // 10
    Page21eab0* spare;     // 18
    std::uint64_t unk20;   // 20
    void** cursor;         // 28
    std::uint32_t count;   // 30
};
static_assert(offsetof(Owner21eab0, head) == 0x00, "the base Objce3eb0 takes no bytes");
static_assert(offsetof(Owner21eab0, count) == 0x30, "Owner21eab0::count offset");
