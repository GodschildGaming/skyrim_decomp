// Source exposure: binary-analysis (the pinned image listing; names from the included Function_126e590.h, labelled there).
// Code origin: adapted from the merged twin unmapped/support/Function_126e590.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner126df30, Clear_1274520, FreeItems, first, last, end, count: GUESS(low) STANDIN; original owner is unknown
// Helper_1264f50, g_3356368, g_3356370: GUESS(low); from Function_126e590.h
#pragma once

#include <cstddef>

#include "Function_126e590.h"

// A growing buffer of items and the counted slots that follow it; the slots themselves are not declared.
class Owner126df30
{
public:
    ~Owner126df30();       // compared: 0x126df30
    void Clear_1274520();  // callee at 0x1274520

    void* first;        // 00
    void* last;         // 08
    void* end;          // 10
    std::size_t count;  // 18

private:
    // Destroys the items and frees their storage.
    // noexcept: the exception data has a terminate state around these two calls, not around the call before them
    void FreeItems() noexcept
    {
        if (first != nullptr) {
            Helper_1264f50(first, last, this);
            if (g_3356368 != 0 && g_3356370 != nullptr) {
                g_3356370(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }
};
static_assert(sizeof(Owner126df30) == 0x20, "Owner126df30 size up to the count");
