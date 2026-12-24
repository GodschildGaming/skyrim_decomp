// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1257490, List1257490, Owner1257490::Add, List1257490::Callee12ba360, Owner1257490::unk00, Owner1257490::unk08, Owner1257490::enabled: GUESS(low) STANDIN; only what the function uses is declared
// a_callback, a_list, id: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// guess: a list that takes a callback by value and answers with an id.
class List1257490
{
public:
    // Not reconstructed here; guess: stores the callback and returns its id.
    std::size_t Callee12ba360(std::function<void()> a_callback);  // 0x12ba360
};

class Owner1257490
{
public:
    // guess: while the enabled flag is set, hands the callback on to the list and returns the id the list
    // gives; otherwise returns the all-ones value. The callback argument is destroyed afterwards in either case.
    std::size_t Add(List1257490* a_list, std::function<void()> a_callback);  // compared: 0x1257490

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;   // 08
    std::uint8_t enabled; // 09
};
