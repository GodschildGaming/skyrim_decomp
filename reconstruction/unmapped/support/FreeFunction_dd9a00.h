// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_dd9a00, GetParent, UpdateState, flags96, children120, count128, Functiondd9a00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_dd9a00 {
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual void Vfunc03() = 0;
    virtual void Vfunc04() = 0;
    virtual void Vfunc05() = 0;
    virtual void Vfunc06() = 0;
    virtual void Vfunc07() = 0;
    virtual void Vfunc08() = 0;
    virtual void Vfunc09() = 0;
    virtual void Vfunc0A() = 0;
    virtual void Vfunc0B() = 0;
    virtual void Vfunc0C() = 0;
    virtual void Vfunc0D() = 0;
    virtual void Vfunc0E() = 0;
    virtual void Vfunc0F() = 0;
    virtual void Vfunc10() = 0;
    virtual void Vfunc11() = 0;
    virtual void Vfunc12() = 0;
    virtual void* GetParent() = 0;
    virtual void UpdateState() = 0;

    std::uint8_t unk08[0x8E];
    std::uint16_t flags96;
    std::uint8_t unk98[0x88];
    Node_dd9a00** children120;
    std::uint64_t count128;
};
static_assert(offsetof(Node_dd9a00, flags96) == 0x96, "Node_dd9a00::flags96 offset");
static_assert(offsetof(Node_dd9a00, children120) == 0x120, "Node_dd9a00::children120 offset");
static_assert(offsetof(Node_dd9a00, count128) == 0x128, "Node_dd9a00::count128 offset");

void Functiondd9a00(Node_dd9a00* node);
