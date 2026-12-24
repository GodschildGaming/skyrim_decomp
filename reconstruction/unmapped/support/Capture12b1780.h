// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Capture12b1780, Store12b1780, Invoke12b1780, unk00, code, value: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Capture12b1780
{
    // Stores the results.
    void Store12b1780(std::uint32_t a_code, std::uint32_t a_value) const
    {
        *code = a_code;
        if (!a_code) {
            *value = a_value;
        }
    }

    void* unk00;           // 00
    std::uint32_t* code;   // 08
    std::uint32_t* value;  // 10

    void Invoke12b1780(const std::uint32_t& a_code, void* a_unused, const std::uint32_t& a_value) const;
};
