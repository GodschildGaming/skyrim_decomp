// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond76db0, RefObj_d76db0, SharedObj_d76db0, StreamState_d76db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_d76db0
{
    std::uint8_t unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(RefObj_d76db0, refCount10) == 0x10, "RefObj_d76db0::refCount10 offset");

struct SharedObj_d76db0
{
    std::uint8_t unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(SharedObj_d76db0, refCount10) == 0x10, "SharedObj_d76db0::refCount10 offset");

struct StreamState_d76db0
{
    void* ptr00;
    void* ptr08;
    std::uint8_t flag10;
    std::uint8_t unk11[0x07];
    RefObj_d76db0* ref18;
    void* ptr20;
    SharedObj_d76db0* shared28;
    void* ptr30;
    void* ptr38;
    void* ptr40;
    std::uint32_t val48;
    std::uint32_t unk4C;
    void* ptr50;
    std::uint32_t val58;
    std::uint32_t unk5C;
    void* ptr60;
    bool flag68;
    bool flag69;
};
static_assert(offsetof(StreamState_d76db0, flag10) == 0x10, "StreamState_d76db0::flag10 offset");
static_assert(offsetof(StreamState_d76db0, ref18) == 0x18, "StreamState_d76db0::ref18 offset");
static_assert(offsetof(StreamState_d76db0, shared28) == 0x28, "StreamState_d76db0::shared28 offset");
static_assert(offsetof(StreamState_d76db0, val48) == 0x48, "StreamState_d76db0::val48 offset");
static_assert(offsetof(StreamState_d76db0, val58) == 0x58, "StreamState_d76db0::val58 offset");
static_assert(offsetof(StreamState_d76db0, flag68) == 0x68, "StreamState_d76db0::flag68 offset");
static_assert(offsetof(StreamState_d76db0, flag69) == 0x69, "StreamState_d76db0::flag69 offset");

StreamState_d76db0* Functiond76db0(StreamState_d76db0* self, RefObj_d76db0* refObj, SharedObj_d76db0* const* sharedPtr);  // compared: 0xd76db0
