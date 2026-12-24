// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf6b00 PagedStack_cf6b00::PushBack
// CI hash: 0xcf6b00 ?PushBack@PagedStack_cf6b00@@QEAA_NAEB_K@Z
// Adapted bodies: none.
#include "PagedStack_cf6b00.h"

// Adds a value at the end; returns false when its page cannot be added.
bool PagedStack_cf6b00::PushBack(const std::uint64_t& a_value)
{
    const std::uint64_t page = count >> 10;
    if (page >= pageCount && !AddPage(page)) {
        return false;
    }
    std::uint64_t* const slot = &pages[page][count & 0x3FF];
    if (!slot) {
        return false;
    }
    *slot = a_value;
    ++count;
    return true;
}
