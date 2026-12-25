// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CritSec_5f76e0, LockGuard_5f76e0, StrVal_5f76e0, StrEntry_5f76e0, Store_5f76e0, g_emptyStr_5f76e0, EnterCriticalSection, LeaveCriticalSection, RemoveEntry_5f76e0, SetOutString_5f76e0, Function5f76e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CritSec_5f76e0
{
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec_5f76e0* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec_5f76e0* a_cs);

struct LockGuard_5f76e0
{
    CritSec_5f76e0* cs00;

    inline explicit LockGuard_5f76e0(CritSec_5f76e0* a_cs)
        : cs00(a_cs)
    {
        EnterCriticalSection(cs00);
    }

    inline ~LockGuard_5f76e0()
    {
        if (cs00) {
            LeaveCriticalSection(cs00);
        }
    }
};

struct StrVal_5f76e0
{
    const char* ptr00;
    std::uint32_t len08;

    inline StrVal_5f76e0()
        : ptr00(nullptr)
        , len08(0u)
    {
    }

    ~StrVal_5f76e0();
};

struct StrEntry_5f76e0
{
    std::uint64_t unk00;
    StrVal_5f76e0 val08;

    inline StrEntry_5f76e0()
        : val08()
    {
    }

    inline ~StrEntry_5f76e0() = default;
};

static_assert(offsetof(StrEntry_5f76e0, val08) == 0x08, "layout");

struct Store_5f76e0
{
    std::uint8_t unk00[0x08];
    void* tail08;
    CritSec_5f76e0 lock10;
    std::uint32_t count38;
};

static_assert(offsetof(Store_5f76e0, tail08) == 0x08, "layout");
static_assert(offsetof(Store_5f76e0, lock10) == 0x10, "layout");
static_assert(offsetof(Store_5f76e0, count38) == 0x38, "layout");

extern const char g_emptyStr_5f76e0[];

bool RemoveEntry_5f76e0(std::uint32_t a_key, void* a_arg, Store_5f76e0* a_store, StrEntry_5f76e0* a_out, void** a_tail);
void SetOutString_5f76e0(void* a_outStr, const char* a_text, std::uint32_t a_maxLen);

bool Function5f76e0(Store_5f76e0* a_store, std::uint32_t a_key, void* a_arg, void* a_outStr);
