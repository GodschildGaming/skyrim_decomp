// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JobPool_1212740, Registration_1212740, JobArray_1212740, ArrayStorage_1212740, ArrayCount_1212740, g_owner32309e8, Clear1212d30, data, capacity, size, jobs, unk00, unk04, unk08, a_release: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct JobPool_1212740;

// data at 0x32309e8
extern JobPool_1212740* g_owner32309e8;

struct Registration_1212740
{
    ~Registration_1212740() { g_owner32309e8 = nullptr; }

    std::uint32_t unk00;  // 00
};

// The storage half of the array.
struct ArrayStorage_1212740
{
    ~ArrayStorage_1212740();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};

// The element count half of the array.
struct ArrayCount_1212740
{
    ~ArrayCount_1212740();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

struct JobArray_1212740 : ArrayStorage_1212740, ArrayCount_1212740
{
    ~JobArray_1212740() { Clear1212d30(true); }
    void Clear1212d30(bool a_release);  // callee at 0x1212d30
};
static_assert(sizeof(JobArray_1212740) == 0x18, "JobArray_1212740 size");

// Only one pool exists; its address is kept in a global.
struct JobPool_1212740 : Registration_1212740
{
    ~JobPool_1212740();

    std::uint32_t    unk04;  // 04
    std::uint64_t    unk08;  // 08
    JobArray_1212740 jobs;   // 10
};
static_assert(offsetof(JobPool_1212740, jobs) == 0x10, "jobs offset");
