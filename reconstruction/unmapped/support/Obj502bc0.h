// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x465720.
// SPDX-License-Identifier: CC0-1.0
// Obj502bc0, Obj502bc0::Function502bc0, Request502bc0, State502bc0, state, unk00, unk08, data: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct State502bc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t  data;   // 10
};
static_assert(offsetof(State502bc0, data) == 0x10, "data offset");

struct Request502bc0
{
    State502bc0* state;  // 00
};

class Obj502bc0
{
public:
    std::uint8_t* Function502bc0(const Request502bc0& a_request) const;
};
