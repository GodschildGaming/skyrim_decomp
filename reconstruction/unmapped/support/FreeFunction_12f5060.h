// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f5060, g_alloc_12f5060, InitObject_12f5060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* (*g_alloc_12f5060)(std::size_t a_bytes);

void* InitObject_12f5060(
    void* a_mem,
    std::uint64_t a_val1,
    std::uint64_t a_val2,
    std::uint64_t a_val3,
    std::uint64_t a_val4,
    std::uint64_t a_val5,
    std::uint32_t a_val6,
    std::uint64_t a_val7,
    std::uint64_t a_val8,
    std::uint64_t a_val9,
    void* a_arg10);

void* Function12f5060(
    const std::uint64_t* a_arg1,
    const std::uint64_t* a_arg2,
    const std::uint64_t* a_arg3,
    const std::uint64_t* a_arg4,
    const std::uint64_t* a_arg5,
    const std::uint32_t* a_arg6,
    const std::uint64_t* a_arg7,
    const std::uint64_t* a_arg8,
    const std::uint64_t* a_arg9,
    void* a_arg10);
