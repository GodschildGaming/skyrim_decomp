// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2436b0, Archive_2436b0, LocalStream_2436b0, NormalizedPath_2436b0, kPrefix_2436b0, NormalizePath_2436b0, GetArchive_2436b0, ProcessStream_2436b0, unk00, isOpen, unk11, buffer, text, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Archive_2436b0
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08(const char* path);
};

struct LocalStream_2436b0
{
    std::uint8_t unk00[0x10];  // 0x00
    bool         isOpen;       // 0x10
    std::uint8_t unk11[0x0F];  // 0x11

    LocalStream_2436b0(const char* path, Archive_2436b0* archive);
    ~LocalStream_2436b0();
};
static_assert(offsetof(LocalStream_2436b0, isOpen) == 0x10, "isOpen offset");
static_assert(sizeof(LocalStream_2436b0) == 0x20, "LocalStream_2436b0 size");

extern const char kPrefix_2436b0[];

const char* NormalizePath_2436b0(char* dst, std::uint32_t dstSize, const char* path, const char* prefix);

struct NormalizedPath_2436b0
{
    char        buffer[0x104];  // 0x000
    const char* text;           // 0x108

    NormalizedPath_2436b0(const char* path, const char* prefix)
    {
        text = NormalizePath_2436b0(buffer, 0x104u, path, prefix);
    }
};
static_assert(offsetof(NormalizedPath_2436b0, text) == 0x108, "text offset");
static_assert(sizeof(NormalizedPath_2436b0) == 0x110, "NormalizedPath_2436b0 size");

void GetArchive_2436b0(Archive_2436b0** outArchive, std::uint32_t flags);
bool ProcessStream_2436b0(void* owner, LocalStream_2436b0* stream, bool flagA, std::uint32_t value, bool flagB);

bool Function2436b0(void* owner, const char* path, std::uint32_t value, bool flagA, bool flagB);
