// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f69f0, Ctx_12f69f0, CtxInner_12f69f0, OutObj_12f69f0, GetErrCode_12f69f0, gCleanupGate_12f69f0, gCleanupFn_12f69f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* gCleanupGate_12f69f0;
extern void (*gCleanupFn_12f69f0)(void*);

// extern "C" declaration: C runtime helper cannot throw C++ exceptions.
extern "C" std::uint64_t GetErrCode_12f69f0();

struct CtxInner_12f69f0
{
    CtxInner_12f69f0()
    {
        ptr00 = nullptr;
        for (int i = 0; i < 17; ++i)
        {
            buf10[i] = 0;
        }
        field08 = 0;
    }

    ~CtxInner_12f69f0()
    {
        if (ptr00 && gCleanupGate_12f69f0 && gCleanupFn_12f69f0)
        {
            gCleanupFn_12f69f0(ptr00);
        }
    }

    void* ptr00;
    std::uint64_t field08;
    char buf10[0x11];
    std::uint8_t unk21[0x2F];
};
static_assert(offsetof(CtxInner_12f69f0, ptr00) == 0x00, "CtxInner_12f69f0::ptr00 offset");
static_assert(offsetof(CtxInner_12f69f0, field08) == 0x08, "CtxInner_12f69f0::field08 offset");
static_assert(offsetof(CtxInner_12f69f0, buf10) == 0x10, "CtxInner_12f69f0::buf10 offset");
static_assert(sizeof(CtxInner_12f69f0) == 0x50, "CtxInner_12f69f0 size");

struct Ctx_12f69f0
{
    Ctx_12f69f0()
        : inner10()
    {
        field08 = 1;
    }

    std::uint64_t unk00;
    std::uint64_t field08;
    CtxInner_12f69f0 inner10;
};
static_assert(offsetof(Ctx_12f69f0, field08) == 0x08, "Ctx_12f69f0::field08 offset");
static_assert(offsetof(Ctx_12f69f0, inner10) == 0x10, "Ctx_12f69f0::inner10 offset");
static_assert(sizeof(Ctx_12f69f0) == 0x60, "Ctx_12f69f0 size");

struct OutObj_12f69f0
{
    OutObj_12f69f0(std::uint32_t zero, void* arg1, Ctx_12f69f0* ctx, std::uint64_t errCode, void* arg2);
    ~OutObj_12f69f0();
};

OutObj_12f69f0 Function12f69f0(void* arg1, void* arg2);  // compared: 0x12f69f0
