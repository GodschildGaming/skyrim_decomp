// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf22180, Innerf22180, Nodef22180, Resultf22180, Calleef248b0, Calleef23b90: GUESS(low); placeholder names, only what the code uses is declared
// Ownerf22180::Functionf22180, Nodef22180::inner, Innerf22180::value, Resultf22180::outValue20, Resultf22180::outValue24, Resultf22180::outValue30, Resultf22180::outValue3c: GUESS(low) STANDIN; only what the code uses is declared
// a_first, a_firstValue, a_flag, a_found, a_inner, a_result, a_second, a_secondValue, a_unk20, a_unk24, a_unk30, a_unk30_again, a_unk3c, a_unused, firstInner, secondInner: GUESS(low) STANDIN; placeholder names
// Nodef22180::unk00, Innerf22180::unk00, Resultf22180::unk00, Resultf22180::unk28, Resultf22180::unk34: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: the object a node points at; only the 32-bit value read from it is named.
struct Innerf22180
{
    std::uint64_t unk00[6];  // 00: not touched by the code
    std::uint32_t value;     // 30
};

// guess: an object that points at an Innerf22180; only that pointer is named.
struct Nodef22180
{
    std::uint64_t unk00[8];  // 00: not touched by the code
    Innerf22180* inner;      // 40
};

// guess: the output record whose fields are passed on by address; only those fields are named.
struct Resultf22180
{
    std::uint32_t unk00[8];     // 00: not touched by the code
    std::uint32_t outValue20;   // 20
    std::uint32_t outValue24;   // 24
    std::uint32_t unk28[2];     // 28: not touched by the code
    std::uint32_t outValue30;   // 30
    std::uint32_t unk34[2];     // 34: not touched by the code
    std::uint32_t outValue3c;   // 3C
};

// Not reconstructed here (0xf248b0); guess: tests the two nodes and fills the record's fields, returning non-zero on success.
bool Calleef248b0(std::uint32_t* a_unk30, Nodef22180* a_first, Nodef22180* a_second, std::uint32_t* a_unk20, std::uint32_t* a_unk24, bool a_flag, std::uint32_t* a_unk30_again, std::uint32_t* a_unk3c);

// Not reconstructed here (0xf23b90); guess: finishes the record from the first node's inner object and two 32-bit values.
std::uint64_t Calleef23b90(Innerf22180* a_inner, Resultf22180* a_result, std::uint32_t a_firstValue, std::uint32_t a_secondValue);

class Ownerf22180
{
public:
    // Runs the first callee on both nodes; returns 0 when it fails. Otherwise sets *a_found to true and returns what the second callee returns for the first node's inner object and the two inner values.
    static std::uint64_t Functionf22180(void* a_unused, Nodef22180* a_first, Nodef22180* a_second, bool a_flag, Resultf22180* a_result, bool* a_found);  // compared: 0xf22180
};
