// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner10f52f0, Function10f52f0, Impl10f52f0, Impl10f52f0::Function10fef90, unk00, impl, a_arg1, a_arg2: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Impl10f52f0
{
public:
    void Function10fef90(void* a_arg1, void* a_arg2);  // callee at 0x10fef90, declared only
};

class Owner10f52f0
{
public:
    void Function10f52f0(void* a_arg1, void* a_arg2);

    std::uint8_t unk00[0x10];  // 00
    Impl10f52f0* impl;         // 10
};
static_assert(offsetof(Owner10f52f0, impl) == 0x10, "Owner10f52f0::impl offset");
