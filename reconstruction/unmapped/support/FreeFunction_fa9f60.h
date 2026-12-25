// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfa9f60, Node_fa9f60, Owner_fa9f60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_fa9f60 {
    struct VTable_fa9f60 {
        void (*slot0)(Node_fa9f60*);
        void (*deleteThis)(Node_fa9f60*);
    };

    const VTable_fa9f60* vtable;
    // volatile: atomic reference count modified via interlocked intrinsics.
    volatile long refCount08;
    std::uint8_t unk0C[0x24];
    void* parent30;
    Node_fa9f60* next38;
};

static_assert(offsetof(Node_fa9f60, refCount08) == 0x8, "");
static_assert(offsetof(Node_fa9f60, parent30) == 0x30, "");
static_assert(offsetof(Node_fa9f60, next38) == 0x38, "");

struct Owner_fa9f60 {
    std::uint8_t unk00[0x30];
    Node_fa9f60* head30;
};

static_assert(offsetof(Owner_fa9f60, head30) == 0x30, "");

void Functionfa9f60(Owner_fa9f60* a_owner, Node_fa9f60* a_target);
