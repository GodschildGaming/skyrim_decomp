// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Text159f860, Assign159f860, Error159f860, g_error159f860, Function159f860, code, text: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Text159f860
{
    void Assign159f860(const char* a_text, std::uint64_t a_length);
};

struct Error159f860
{
    std::int32_t code;  // 00
    char text[1024];    // 04, guess: the capacity is unknown
};

extern Error159f860 g_error159f860;

std::int32_t Function159f860(Text159f860& a_text);
