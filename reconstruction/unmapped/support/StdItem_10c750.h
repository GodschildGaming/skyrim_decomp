// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// StdItem, StdItem1, StdItem4, StdItem10, StdItem28, unk00, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; the element types are not known, only their size where the function shows it
#pragma once

#include <cstddef>
#include <cstdint>
#include <list>
#include <map>
#include <vector>

// Elements of containers, named after their size. The argument is the RVA of the function that uses the type and only
// keeps the types apart; what the game stores there is not known.
template <std::uint32_t Rva>
struct StdItem
{
    std::uint64_t unk00;  // 00
};

template <std::uint32_t Rva>
struct StdItem1
{
    std::uint8_t unk00;  // 00
};

template <std::uint32_t Rva>
struct StdItem4
{
    std::uint32_t unk00;  // 00
};

template <std::uint32_t Rva>
struct StdItem10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

template <std::uint32_t Rva>
struct StdItem28
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
