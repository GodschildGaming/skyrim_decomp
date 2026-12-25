// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Form_a19ff0, BSString_a19ff0, BSFixedString_a19ff0, g_emptyString_a19ff0, g_mgr_a19ff0, g_pool_a19ff0, g_poolState_a19ff0, InitPool_a19ff0, FreeFromPool_a19ff0, GetDescription_a19ff0, Notify_a19ff0, Functiona19ff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_a19ff0[];
extern void* g_mgr_a19ff0;
extern std::uint8_t g_pool_a19ff0[];
extern std::uint32_t g_poolState_a19ff0;

void InitPool_a19ff0(void* pool, std::uint32_t* state);
void FreeFromPool_a19ff0(void* pool, void* block, std::uint32_t flags);

struct Form_a19ff0 {
    std::uint8_t unk00[0x30];
    std::uint8_t desc30[0x10];
};
static_assert(offsetof(Form_a19ff0, desc30) == 0x30, "Form_a19ff0::desc30 offset");

struct BSString_a19ff0 {
    char* data00;
    std::uint32_t sizeAndCap08;

    BSString_a19ff0()
        : data00(nullptr)
        , sizeAndCap08(0u)
    {
    }

    ~BSString_a19ff0()
    {
        char* buf = data00;
        if (buf != nullptr) {
            if (g_poolState_a19ff0 != 2u) {
                InitPool_a19ff0(g_pool_a19ff0, &g_poolState_a19ff0);
            }
            FreeFromPool_a19ff0(g_pool_a19ff0, buf, 0u);
        }
    }
};
static_assert(sizeof(BSString_a19ff0) == 0x10, "BSString_a19ff0 size");

struct BSFixedString_a19ff0 {
    const char* data00;

    explicit BSFixedString_a19ff0(const char* text);
    ~BSFixedString_a19ff0();
};
static_assert(sizeof(BSFixedString_a19ff0) == 0x8, "BSFixedString_a19ff0 size");

void GetDescription_a19ff0(void* desc, BSString_a19ff0* outStr, void* parent, std::uint32_t chunkId);
void Notify_a19ff0(void* mgr, void* target, BSFixedString_a19ff0* text, float arg5, float arg6, std::uint32_t arg7);

void Functiona19ff0(void* unused1, void* unused2, Form_a19ff0* form, void* target, float arg5, float arg6, std::uint32_t arg7);
