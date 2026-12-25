// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9b90e0, StringRef_9b90e0, ChildEntry_9b90e0, SubObj20_9b90e0, SubObj50_9b90e0, Node_9b90e0, ReleaseString_9b90e0, DestroySub20_9b90e0, DestroySub50_9b90e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct StringRef_9b90e0 {
    void* data;
};

void ReleaseString_9b90e0(StringRef_9b90e0* str);

struct ChildEntry_9b90e0 {
    long refCount;
    std::uint32_t unk04;
    StringRef_9b90e0 str08;
    StringRef_9b90e0 str10;
};
static_assert(sizeof(ChildEntry_9b90e0) == 0x18, "ChildEntry_9b90e0 size");
static_assert(offsetof(ChildEntry_9b90e0, refCount) == 0x00, "refCount offset");
static_assert(offsetof(ChildEntry_9b90e0, str08) == 0x08, "str08 offset");
static_assert(offsetof(ChildEntry_9b90e0, str10) == 0x10, "str10 offset");

struct SubObj20_9b90e0 {
    std::uint8_t unk00[0x30];
};

struct SubObj50_9b90e0 {
    std::uint8_t unk00[0x28];
};

void DestroySub20_9b90e0(SubObj20_9b90e0* sub);
void DestroySub50_9b90e0(SubObj50_9b90e0* sub);

struct Node_9b90e0 {
    long refCount;
    std::uint32_t unk04;
    ChildEntry_9b90e0* child08;
    ChildEntry_9b90e0* child10;
    std::uint64_t unk18;
    SubObj20_9b90e0 sub20;
    SubObj50_9b90e0 sub50;
};
static_assert(sizeof(Node_9b90e0) == 0x78, "Node_9b90e0 size");
static_assert(offsetof(Node_9b90e0, refCount) == 0x00, "refCount offset");
static_assert(offsetof(Node_9b90e0, child08) == 0x08, "child08 offset");
static_assert(offsetof(Node_9b90e0, child10) == 0x10, "child10 offset");
static_assert(offsetof(Node_9b90e0, sub20) == 0x20, "sub20 offset");
static_assert(offsetof(Node_9b90e0, sub50) == 0x50, "sub50 offset");

void Function9b90e0(Node_9b90e0* node);  // compared: 0x9b90e0
