// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3eb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged unit for 0x4ebca0 (unmapped/support/Owner4ebca0_4ebca0), which frees a pool of plain elements; here each element is a pointer that is also handed to a release helper.
// 0x21eab0 Owner21eab0::~Owner21eab0
// Adapted bodies: Owner4ebca0::~Owner4ebca0, from unmapped/support/Owner4ebca0_4ebca0.cpp
// CI hash: 0x21eab0 ??1Owner21eab0@@QEAA@XZ
#include "Owner21eab0_21eab0.h"

// Releases the counted elements, freeing each page that is used up, then frees the remaining pages and the spare ones.
Owner21eab0::~Owner21eab0()
{
    if (count != 0) {
        do {
            Callee20c650(*cursor);
            ++cursor;
            Page21eab0* page = head;
            void** end = page->elements + kPageElements21eab0;
            if (cursor >= end) {
                Page21eab0* next = page->next;
                if (page == first) {
                    unk20 = 0;
                    cursor = nullptr;
                    self = this;
                    first = nullptr;
                } else {
                    cursor = next->elements;
                }
                // The merged Objce3eb0.h declares void Functionce3eb0(std::uint64_t a_arg1), so the page goes in as an integer.
                Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
                head = next;
            }
            --count;
        } while (count != 0);
    }
    Page21eab0* page = head;
    while (page) {
        Page21eab0* next = page->next;
        if (page == first) {
            unk20 = 0;
            cursor = nullptr;
            self = this;
            first = nullptr;
        } else {
            cursor = next->elements;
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
        Page21eab0* spent = spare;
        Page21eab0* next = spent->next;
        Functionce3eb0(reinterpret_cast<std::uint64_t>(spent));
        spare = next;
    }
}
