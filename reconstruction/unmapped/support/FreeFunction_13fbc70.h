// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buf_13fbc70, Inner_13fbc70, Obj_13fbc70, data00, len08, cap10, buf00, buf30, buf68, inner00, activeD8, g_memMgr_13fbc70, g_freeFn_13fbc70, Function13fbc70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_memMgr_13fbc70;
extern void (*g_freeFn_13fbc70)(void*);

struct Buf_13fbc70
{
    void* data00;
    std::uint64_t len08;
    std::uint64_t cap10;

    inline ~Buf_13fbc70()
    {
        if (data00 != nullptr) {
            if (g_memMgr_13fbc70 != nullptr && g_freeFn_13fbc70 != nullptr) {
                g_freeFn_13fbc70(data00);
            }
            data00 = nullptr;
            len08 = 0u;
            cap10 = 0u;
        }
    }
};

struct Inner_13fbc70
{
    Buf_13fbc70 buf00;
    std::uint8_t unk18[0x18];
    Buf_13fbc70 buf30;
    std::uint8_t unk48[0x20];
    Buf_13fbc70 buf68;
    std::uint8_t unk80[0x58];

    inline ~Inner_13fbc70() = default;
};

static_assert(offsetof(Inner_13fbc70, buf30) == 0x30, "layout");
static_assert(offsetof(Inner_13fbc70, buf68) == 0x68, "layout");
static_assert(sizeof(Inner_13fbc70) == 0xD8, "layout");

struct Obj_13fbc70
{
    union
    {
        Inner_13fbc70 inner00;
    };
    bool activeD8;
};

static_assert(offsetof(Obj_13fbc70, activeD8) == 0xD8, "layout");

// noexcept: the target's exception data has a terminate state covering this call.
void Function13fbc70(Obj_13fbc70* a_obj) noexcept;
