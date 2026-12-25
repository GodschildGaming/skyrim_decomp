// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1391400, ControlBlock_1391400, CallbackFn_1391400, BufferHolder_1391400, Owner_1391400, g_allocGuard_3356368, g_freeFn_3356370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ControlBlock_1391400 {
    virtual void Destroy();
    virtual void DeleteThis();

    long uses;
    long weaks;
};
static_assert(offsetof(ControlBlock_1391400, uses) == 0x08, "ControlBlock_1391400::uses offset mismatch");
static_assert(offsetof(ControlBlock_1391400, weaks) == 0x0C, "ControlBlock_1391400::weaks offset mismatch");

using CallbackFn_1391400 = void (*)(void*);

extern void* g_allocGuard_3356368;
extern CallbackFn_1391400 g_freeFn_3356370;

struct BufferHolder_1391400 {
    void* buf;
    void* end;
    void* cap;
    std::uint8_t unk18[0x48];
    void* ctx;
    CallbackFn_1391400 cleanup;

    // Invokes the optional cleanup callback and releases the owned buffer.
    ~BufferHolder_1391400();
};
static_assert(offsetof(BufferHolder_1391400, buf) == 0x00, "BufferHolder_1391400::buf offset mismatch");
static_assert(offsetof(BufferHolder_1391400, end) == 0x08, "BufferHolder_1391400::end offset mismatch");
static_assert(offsetof(BufferHolder_1391400, cap) == 0x10, "BufferHolder_1391400::cap offset mismatch");
static_assert(offsetof(BufferHolder_1391400, ctx) == 0x60, "BufferHolder_1391400::ctx offset mismatch");
static_assert(offsetof(BufferHolder_1391400, cleanup) == 0x68, "BufferHolder_1391400::cleanup offset mismatch");

struct Owner_1391400 {
    std::uint8_t unk00[0x08];
    ControlBlock_1391400* sharedCtrl;
    std::uint8_t unk10[0x08];
    ControlBlock_1391400* weakCtrl;
    BufferHolder_1391400 holder;
};
static_assert(offsetof(Owner_1391400, sharedCtrl) == 0x08, "Owner_1391400::sharedCtrl offset mismatch");
static_assert(offsetof(Owner_1391400, weakCtrl) == 0x18, "Owner_1391400::weakCtrl offset mismatch");
static_assert(offsetof(Owner_1391400, holder) == 0x20, "Owner_1391400::holder offset mismatch");

// Marked noexcept to match the verified __std_terminate unwind state in report.json.
void Function1391400(Owner_1391400* self) noexcept;
