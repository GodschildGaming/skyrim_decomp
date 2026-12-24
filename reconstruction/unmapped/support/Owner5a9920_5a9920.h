// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner5a9920, Object5a9920, Sub5a9920, Object5a9920::unk00, Object5a9920::field18, Object5a9920::unk1C, Object5a9920::sub38, Owner5a9920::ProcessObject: GUESS(low) STANDIN; only what the code uses is declared
// Owner5a9920::Callee591b80, Sub5a9920::Callee5882b0: GUESS(low)
// a_object, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

// guess: partial view of a sub-object at offset 38 of Object5a9920; only the callee used here is declared.
struct Sub5a9920
{
    // Not reconstructed here; guess: acts on the sub-object.
    void Callee5882b0();  // rva: 0x5882b0
};

// guess: partial view of a shared object; only the fields ProcessObject touches are declared.
struct Object5a9920
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t field18;     // 18
    std::uint8_t unk1C[0x1C];  // 1C
    Sub5a9920 sub38;           // 38
};
static_assert(offsetof(Object5a9920, field18) == 0x18, "field18 offset");
static_assert(offsetof(Object5a9920, sub38) == 0x38, "sub38 offset");

// guess: holder of a static function over a shared object.
class Owner5a9920
{
public:
    // Returns false when Callee591b80 accepts field18. Otherwise calls Callee5882b0 on the sub-object when field18 is zero and returns true. The by-value shared pointer is released when the call returns.
    static bool ProcessObject(std::shared_ptr<Object5a9920> a_object);  // compared: 0x5a9920

    // Not reconstructed here; guess: tests a 32-bit value.
    static std::uint8_t Callee591b80(std::uint32_t a_value);  // rva: 0x591b80
};
