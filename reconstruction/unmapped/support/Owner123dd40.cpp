// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Owner4ebca0_4ebca0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x123dd40 Owner123dd40::~Owner123dd40
// CI hash: 0x123dd40 ??1Owner123dd40@@QEAA@XZ
// Adapted bodies: Owner123dd40::~Owner123dd40, from its twin 0x4ebca0 (reconstruction/unmapped/support/Owner4ebca0_4ebca0.cpp)
#include "Owner123dd40.h"

// Steps over the counted elements, freeing each page that is used up, then frees the remaining pages and the spare ones.
Owner123dd40::~Owner123dd40()
{
    while (count != 0) {
        cursor += kElementSize123dd40;
        Page123dd40* page = head;
        std::uint8_t* end = page->bytes + sizeof(page->bytes);
        if (cursor >= end) {
            Page123dd40* next = page->next;
            if (page == first) {
                unk20 = 0;
                cursor = nullptr;
                self = this;
                first = nullptr;
            } else {
                cursor = next->bytes;
            }
            // The shared declaration takes the page as an integer.
            Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
            head = next;
        }
        --count;
    }
    Page123dd40* page = head;
    while (page) {
        Page123dd40* next = page->next;
        if (page == first) {
            unk20 = 0;
            cursor = nullptr;
            self = this;
            first = nullptr;
        } else {
            cursor = next->bytes;
        }
        Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
        head = next;
        page = next;
    }
    self = this;
    first = nullptr;
    unk20 = 0;
    cursor = nullptr;
    while (spare) {
        Page123dd40* spent = spare;
        Page123dd40* next = spent->next;
        Functionce3eb0(reinterpret_cast<std::uint64_t>(spent));
        spare = next;
    }
}
