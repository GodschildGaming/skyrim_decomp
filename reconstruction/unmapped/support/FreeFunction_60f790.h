// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60f790, CriticalSection_60f790, CritSecLock_60f790, Callable_60f790, Item_60f790, g_inProgress_60f790, g_cs_60f790, g_obj_60f790, g_items_60f790, g_count_60f790, Notify_1252ef0, Finish_60f410, BadFunctionCall_15a6bb3: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; kernel32 imports called by the target
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_60f790 {
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_60f790* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_60f790* cs);

struct CritSecLock_60f790 {
    CriticalSection_60f790* cs;

    // Enters the target critical section.
    explicit CritSecLock_60f790(CriticalSection_60f790* target)
        : cs(target)
    {
        EnterCriticalSection(cs);
    }

    // Leaves the held critical section.
    ~CritSecLock_60f790()
    {
        LeaveCriticalSection(cs);
    }
};
static_assert(sizeof(CritSecLock_60f790) == 0x08, "CritSecLock_60f790 size mismatch");

struct Callable_60f790 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Invoke(void** userData, std::uint32_t* flags);
};

struct Item_60f790 {
    std::uint8_t unk00[0x38];
    Callable_60f790* callable;
    void* userData;
};
static_assert(sizeof(Item_60f790) == 0x48, "Item_60f790 size mismatch");
static_assert(offsetof(Item_60f790, callable) == 0x38, "Item_60f790::callable offset mismatch");
static_assert(offsetof(Item_60f790, userData) == 0x40, "Item_60f790::userData offset mismatch");

extern bool g_inProgress_60f790;
extern CriticalSection_60f790 g_cs_60f790;
extern void* g_obj_60f790;
extern Item_60f790* g_items_60f790;
extern std::uint32_t g_count_60f790;

void Notify_1252ef0(void* obj);
void Finish_60f410();
[[noreturn]] void BadFunctionCall_15a6bb3();
void Function60f790();
