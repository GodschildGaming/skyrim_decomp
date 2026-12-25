// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1aa30, CriticalSection_f1aa30, StringHeader_f1aa30, Bucket_f1aa30, StringTable_f1aa30, ComputeHash_f1aa30, EnterCriticalSection, LeaveCriticalSection, unk00, unk10, unk14, unk3000, length, refCount, entries, count, buckets, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_f1aa30
{
    std::uint8_t unk00[40];  // 0x00
};

extern "C"
{
    __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_f1aa30* section);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_f1aa30* section);
}

struct StringHeader_f1aa30
{
    std::uint32_t length;    // 0x00
    std::uint32_t refCount;  // 0x04
};
static_assert(sizeof(StringHeader_f1aa30) == 8, "StringHeader_f1aa30 size");

struct Bucket_f1aa30
{
    std::uint64_t unk00;    // 0x00
    char**        entries;  // 0x08
    std::uint16_t unk10;    // 0x10
    std::uint16_t count;    // 0x12
    std::uint32_t unk14;    // 0x14
};
static_assert(sizeof(Bucket_f1aa30) == 24, "Bucket_f1aa30 size");
static_assert(offsetof(Bucket_f1aa30, entries) == 0x08, "entries offset");
static_assert(offsetof(Bucket_f1aa30, count) == 0x12, "count offset");

struct StringTable_f1aa30
{
    Bucket_f1aa30          buckets[512];  // 0x0000
    std::uint8_t           unk3000[0x80]; // 0x3000
    CriticalSection_f1aa30 lock;          // 0x3080
};
static_assert(offsetof(StringTable_f1aa30, lock) == 0x3080, "lock offset");

std::uint32_t ComputeHash_f1aa30(StringTable_f1aa30* self, const char* text, std::size_t length);

char* Functionf1aa30(StringTable_f1aa30* self, const char* text, std::size_t length);
