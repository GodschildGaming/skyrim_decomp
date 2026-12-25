// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InnerObj_12d2400, InnerPtr_12d2400, PoolBlock_12d2400, Node_12d2400, ContextHolder_12d2400, Wrapper_12d2400, g_pool_12d2400, g_poolState_12d2400, InitPool_12d2400, FreeFromPool_12d2400, DestroyWrapper_12d2400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_pool_12d2400[];
extern std::uint32_t g_poolState_12d2400;

void InitPool_12d2400(void* pool, std::uint32_t* state);
void FreeFromPool_12d2400(void* pool, void* block, std::uint32_t flags);

struct InnerObj_12d2400 {
    virtual ~InnerObj_12d2400();
};

struct InnerPtr_12d2400 {
    InnerObj_12d2400* ptr;

    ~InnerPtr_12d2400()
    {
        delete ptr;
    }
};

struct PoolBlock_12d2400 {
    void* ptr;

    ~PoolBlock_12d2400()
    {
        void* block = ptr;
        if (block != nullptr) {
            if (g_poolState_12d2400 != 2u) {
                InitPool_12d2400(g_pool_12d2400, &g_poolState_12d2400);
            }
            FreeFromPool_12d2400(g_pool_12d2400, block, 0u);
        }
    }
};

struct Node_12d2400 {
    InnerPtr_12d2400 inner00;
    std::uint8_t unk08[0x28];
    PoolBlock_12d2400 block30;
    std::uint8_t unk38[0x8];
};
static_assert(offsetof(Node_12d2400, block30) == 0x30, "Node_12d2400::block30 offset");
static_assert(sizeof(Node_12d2400) == 0x40, "Node_12d2400 size");

struct ContextHolder_12d2400 {
    void* context00;
    void (*cleanup08)(void*);

    ~ContextHolder_12d2400()
    {
        if (cleanup08 != nullptr) {
            cleanup08(context00);
        }
        context00 = nullptr;
    }
};

struct Wrapper_12d2400 {
    Node_12d2400* node00;
    ContextHolder_12d2400 holder08;
    std::uint8_t unk18[0x8];

    ~Wrapper_12d2400()
    {
        delete node00;
    }
};
static_assert(offsetof(Wrapper_12d2400, holder08) == 0x8, "Wrapper_12d2400::holder08 offset");
static_assert(sizeof(Wrapper_12d2400) == 0x20, "Wrapper_12d2400 size");

void DestroyWrapper_12d2400(Wrapper_12d2400* wrapper);
