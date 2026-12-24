// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Valuea84090, Counta84090, Functiona84090, unk00, kind: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Valuea84090
{
    void* unk00;        // 00
    std::uint8_t kind;  // 08
};

std::int32_t Counta84090(const Valuea84090* a_value);
bool Functiona84090(const Valuea84090* a_value);
