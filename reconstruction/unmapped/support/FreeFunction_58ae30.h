// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Input_58ae30, BSStringBase_58ae30, BSString_58ae30, Session_58ae30, g_emptyString_58ae30, Commit_58ae30, Function58ae30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_58ae30[];

struct BSStringBase_58ae30 {
    char* data00;
    std::uint32_t sizeAndCap08;

    BSStringBase_58ae30()
        : data00(nullptr)
        , sizeAndCap08(0u)
    {
    }

    BSStringBase_58ae30(const BSStringBase_58ae30& other);
    ~BSStringBase_58ae30();

    void Set(const char* text, std::uint32_t length);
};
static_assert(sizeof(BSStringBase_58ae30) == 0x10, "BSStringBase_58ae30 size");

struct BSString_58ae30 : BSStringBase_58ae30 {
    BSString_58ae30(const char* text)
    {
        Set(text, 0u);
    }
};
static_assert(sizeof(BSString_58ae30) == 0x10, "BSString_58ae30 size");

struct Input_58ae30 {
    std::uint8_t unk00[0x20];
    const char* path20;
};
static_assert(offsetof(Input_58ae30, path20) == 0x20, "Input_58ae30::path20 offset");

struct Session_58ae30 {
    std::uint8_t unk00[0xDE];
    std::uint8_t modeDE;
    std::uint8_t unkDF[0x91];

    explicit Session_58ae30(BSString_58ae30 path);
    ~Session_58ae30();

    bool IsOpen();
    void SetMode(std::uint8_t mode);
    void FlushA(std::uint32_t arg);
    void FlushB(std::uint32_t arg);
};
static_assert(offsetof(Session_58ae30, modeDE) == 0xDE, "Session_58ae30::modeDE offset");
static_assert(sizeof(Session_58ae30) == 0x170, "Session_58ae30 size");

void Commit_58ae30(Session_58ae30* session);

void Function58ae30(Input_58ae30* input, std::uint8_t mode, bool extraFlush);
