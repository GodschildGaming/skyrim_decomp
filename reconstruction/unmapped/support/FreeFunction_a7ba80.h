// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7ba80, ObjA7ba80, SsoStrA7ba80, g_vtable19b5a70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_vtable19b5a70;  // rva: 0x19b5a70

struct SsoStrA7ba80
{
    char buf00[0x10];     // 0x00
    std::uint64_t size10; // 0x10
    std::uint64_t cap18;  // 0x18

    SsoStrA7ba80()
        : size10(0u)
        , cap18(0x0Fu)
    {
        buf00[0] = '\0';
    }
};
static_assert(sizeof(SsoStrA7ba80) == 0x20, "SsoStrA7ba80 size");

struct ObjA7ba80
{
    void* vtbl00;        // 0x00
    std::uint64_t f08;   // 0x08
    std::uint64_t f10;   // 0x10
    std::uint64_t f18;   // 0x18
    SsoStrA7ba80 str20;  // 0x20
    SsoStrA7ba80 str40;  // 0x40
    std::uint32_t f60;   // 0x60
    std::uint32_t f64;   // 0x64
    std::uint8_t f68;    // 0x68

    ObjA7ba80()
        : vtbl00(&g_vtable19b5a70)
        , f08(0u)
        , f10(0u)
        , f18(0u)
        , f60(0x4Au)
        , f64(3u)
        , f68(0u)
    {
    }
};
static_assert(offsetof(ObjA7ba80, str20) == 0x20, "str20 offset");
static_assert(offsetof(ObjA7ba80, str40) == 0x40, "str40 offset");
static_assert(offsetof(ObjA7ba80, f60) == 0x60, "f60 offset");
static_assert(offsetof(ObjA7ba80, f64) == 0x64, "f64 offset");
static_assert(offsetof(ObjA7ba80, f68) == 0x68, "f68 offset");

ObjA7ba80* Functiona7ba80(ObjA7ba80* a_obj);  // compared: 0xa7ba80
