// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function58ace0, Source58ace0, Text58ace0, TextBase58ace0, Session58ace0, name, enabled, unknown28, unknown, data, length, capacity, setText58ace0, emptyName58ace0, ready, apply, finish, storage: GUESS(low)
#pragma once

#include <cstdint>

struct Source58ace0 {
    std::uint8_t unknown[0x20];
    const char* name;
    std::uint8_t unknown28[0x62];
    bool enabled;
};

struct Text58ace0;
extern "C" const char emptyName58ace0[];
bool setText58ace0(Text58ace0*, const char*, unsigned);

struct TextBase58ace0 {
    char* data = nullptr;
    std::uint16_t length = 0;
    std::uint16_t capacity = 0;

    ~TextBase58ace0();
};

struct Text58ace0 : TextBase58ace0 {
    Text58ace0(const char* name)
    {
        setText58ace0(this, name, 0);
    }
    Text58ace0(const Text58ace0&);
};

struct Session58ace0 {
    std::uint64_t storage[46];

    explicit Session58ace0(Text58ace0 name);
    ~Session58ace0();
    bool ready();
    void apply(bool enabled);
    void finish();
};

void Function58ace0(Source58ace0* source, bool enabled);
