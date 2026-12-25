// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf8d40 Functioncf8d40
// Adapted bodies: none
#include "FreeFunction_cf8d40.h"

// Grow the page pointer table if needed and reserve a new page at a_index.
bool Functioncf8d40(PoolCf8d40* a_pool, std::size_t a_index)
{
    std::uint32_t flags = 2;
    const std::size_t capacity = a_pool->capacity;
    if (a_index >= capacity) {
        void** newPages = nullptr;
        if (a_pool->pages != nullptr) {
            newPages = g_allocatorCf8d40->Realloc58(a_pool->pages, (capacity + 5) * sizeof(void*));
        } else {
            flags = 2;
            newPages = static_cast<void**>(g_allocatorCf8d40->Alloc70(a_pool, 5 * sizeof(void*), &flags));
        }
        if (newPages == nullptr) {
            return false;
        }
        a_pool->capacity += 5;
        a_pool->pages = newPages;
    }
    flags = 2;
    void* page = g_allocatorCf8d40->Alloc70(a_pool, 0x2000U, &flags);
    a_pool->pages[a_index] = page;
    if (a_pool->pages[a_index] == nullptr) {
        return false;
    }
    ++a_pool->count;
    return true;
}
