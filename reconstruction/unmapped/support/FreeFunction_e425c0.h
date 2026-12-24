// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione425c0, Texte425c0, data, size, at: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Texte425c0 {
    const char16_t* data;
    std::size_t size;

    const char16_t* at(std::size_t index) const
    {
        return data && index < size ? data + index : nullptr;
    }
};

bool Functione425c0(const Texte425c0* text);
