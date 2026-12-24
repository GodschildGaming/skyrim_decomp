// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Noded09c80, Managerd09c80, CreateNoded09c80, GetNoded09c80, unk00, empty: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Noded09c80;

struct Managerd09c80
{
    std::uint8_t unk00[0x40];  // 00
    Noded09c80* empty;         // 40

    Noded09c80* CreateNoded09c80(const char* a_text, std::uint64_t a_length);
    Noded09c80* GetNoded09c80(const char* a_text);
};
