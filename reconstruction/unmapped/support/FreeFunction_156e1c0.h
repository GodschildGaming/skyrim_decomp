// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e1c0, Text156e1c0, Header156e1c0, Allocate156e1c0, Append156e1c0, bytes, refs, length, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <cstring>

struct Header156e1c0 {
    std::size_t bytes;
    std::size_t refs;
    std::size_t length;
};

Header156e1c0* Allocate156e1c0(std::size_t bytes);

struct Text156e1c0 {
    char* data;

    explicit Text156e1c0(char ch)
    {
        auto* header = Allocate156e1c0(32);
        header->bytes = 32;
        header->refs = 1;
        header->length = 0;
        data = reinterpret_cast<char*>(header + 1);
        auto* buffer = data;
        buffer[0] = ch;
        buffer[1] = 0;
        if (data)
            reinterpret_cast<Header156e1c0*>(data)[-1].length = std::strlen(data);
    }

    void Append156e1c0(const char* suffix);
    ~Text156e1c0();
};

Text156e1c0 Function156e1c0(char ch, const Text156e1c0& suffix);  // compared: 0x156e1c0
