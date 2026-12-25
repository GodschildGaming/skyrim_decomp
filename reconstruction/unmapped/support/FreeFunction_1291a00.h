// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CriticalSection_1291a00, LockGuard_1291a00, Obj_1291a00, g_emptyString_1291a00, CopyStr_1291a00, InitObj_1291a00, Function1291a00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_1291a00 {
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_1291a00* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_1291a00* cs);

extern const char g_emptyString_1291a00[];

extern "C" void CopyStr_1291a00(char* dst, std::uint32_t capacity, const char* src, std::uint32_t count);

struct LockGuard_1291a00 {
    CriticalSection_1291a00* lock;

    explicit LockGuard_1291a00(CriticalSection_1291a00* cs)
        : lock(cs)
    {
        EnterCriticalSection(lock);
    }

    ~LockGuard_1291a00()
    {
        if (lock != nullptr) {
            LeaveCriticalSection(lock);
        }
    }
};

struct Obj_1291a00 {
    char inlineBuf00[0x28];
    char* data28;
    std::uint16_t length30;
    std::uint16_t capacity32;
    std::uint8_t unk34[0x4];
    bool active38;
    std::uint8_t unk39[0x7];
    CriticalSection_1291a00 cs40;

    void ClearLocked()
    {
        LockGuard_1291a00 guard(&cs40);
        active38 = false;
        std::uint16_t curCap = capacity32;
        std::uint16_t req = 1u;
        std::uint16_t cap;
        char* buf;
        if (req > curCap) {
            data28 = inlineBuf00;
            cap = 0x28u;
            capacity32 = cap;
            buf = inlineBuf00;
        } else {
            cap = curCap;
            buf = data28;
        }
        if (buf != nullptr) {
            if (cap >= 1u) {
                if (buf != g_emptyString_1291a00) {
                    CopyStr_1291a00(buf, cap, g_emptyString_1291a00, 0u);
                    buf = data28;
                }
                *buf = '\0';
            }
            length30 = 0u;
        }
    }
};
static_assert(offsetof(Obj_1291a00, data28) == 0x28, "Obj_1291a00::data28 offset");
static_assert(offsetof(Obj_1291a00, length30) == 0x30, "Obj_1291a00::length30 offset");
static_assert(offsetof(Obj_1291a00, capacity32) == 0x32, "Obj_1291a00::capacity32 offset");
static_assert(offsetof(Obj_1291a00, active38) == 0x38, "Obj_1291a00::active38 offset");
static_assert(offsetof(Obj_1291a00, cs40) == 0x40, "Obj_1291a00::cs40 offset");

void InitObj_1291a00(Obj_1291a00* dst, Obj_1291a00* src);

void Function1291a00(Obj_1291a00* obj);
