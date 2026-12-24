// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PagedStack_cf6b00, PushBack, AddPage, count, pageCount, pageCapacity, pages: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A stack of 8-byte values in pages of 1024.
struct PagedStack_cf6b00
{
    bool AddPage(std::uint64_t a_page);  // callee at 0xCF8D40
    bool PushBack(const std::uint64_t& a_value);

    std::uint64_t   count;         // 00
    std::uint64_t   pageCount;     // 08
    std::uint64_t   pageCapacity;  // 10
    std::uint64_t** pages;         // 18
};
