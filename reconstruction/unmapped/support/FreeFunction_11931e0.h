// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11931e0, QueryResult_11931e0, Provider_11931e0, Handle_11931e0, Stream_11931e0, OpenHandle_11931e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct QueryResult_11931e0 {
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint64_t field28;
};
static_assert(sizeof(QueryResult_11931e0) == 0x30, "QueryResult_11931e0 size");
static_assert(offsetof(QueryResult_11931e0, field00) == 0x00, "field00 offset");
static_assert(offsetof(QueryResult_11931e0, field08) == 0x08, "field08 offset");
static_assert(offsetof(QueryResult_11931e0, field18) == 0x18, "field18 offset");
static_assert(offsetof(QueryResult_11931e0, field20) == 0x20, "field20 offset");

struct Provider_11931e0 {
    virtual void Vfn00() = 0;
    virtual void Vfn08() = 0;
    virtual void Vfn10() = 0;
    virtual void Query(QueryResult_11931e0* out) = 0;
};

struct Handle_11931e0 {
    Provider_11931e0* provider;
};
static_assert(offsetof(Handle_11931e0, provider) == 0x00, "provider offset");

struct Stream_11931e0 {
    std::uint64_t unk00;
    Handle_11931e0* handle;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint64_t field28;
    std::uint64_t unk30;
    std::uint64_t field38;
};
static_assert(offsetof(Stream_11931e0, handle) == 0x08, "handle offset");
static_assert(offsetof(Stream_11931e0, field10) == 0x10, "field10 offset");
static_assert(offsetof(Stream_11931e0, field18) == 0x18, "field18 offset");
static_assert(offsetof(Stream_11931e0, field20) == 0x20, "field20 offset");
static_assert(offsetof(Stream_11931e0, field28) == 0x28, "field28 offset");
static_assert(offsetof(Stream_11931e0, field38) == 0x38, "field38 offset");

Handle_11931e0* OpenHandle_11931e0(
    std::uint64_t* target,
    void* arg,
    std::uint32_t sizeA,
    std::uint32_t sizeB,
    std::uint64_t sizeC);

void Function11931e0(Stream_11931e0* stream, void* arg);  // compared: 0x11931e0
