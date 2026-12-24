// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1427cd0, Payload1427cd0, Entry1427cd0, g_allocate1427cd0, Cleanup14261c0, Clone, word00, word08, payload, cleanup: GUESS(low) STANDIN; g_allocate1427cd0 and Cleanup14261c0 are not yet defined in this repository
// a_other, a_payload, a_size, a_source, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// The allocation hook that entries take their payload copy from.
extern void* (*g_allocate1427cd0)(std::size_t a_size);

// guess: a pair of words that an entry owns a copy of.
struct Payload1427cd0
{
    // Allocates a payload through the hook and copies both words of a_source into it.
    static Payload1427cd0* Clone(const Payload1427cd0* a_source)
    {
        Payload1427cd0* result = static_cast<Payload1427cd0*>(g_allocate1427cd0(sizeof(Payload1427cd0)));
        result->word00 = a_source->word00;
        result->word08 = a_source->word08;
        return result;
    }

    std::uint64_t word00;  // 00
    std::uint64_t word08;  // 08
};

// Not reconstructed here; guess: releases a payload.
void Cleanup14261c0(Payload1427cd0* a_payload);

// guess: a pointer to an owned payload with the routine that releases it.
struct Entry1427cd0
{
    // Takes a copy of the other entry's payload and sets the release routine to the one at 0x14261c0.
    Entry1427cd0(const Entry1427cd0& a_other) : payload(Payload1427cd0::Clone(a_other.payload)), cleanup(Cleanup14261c0) {}

    // Releases the payload through the entry's own release routine.
    ~Entry1427cd0()
    {
        cleanup(payload);
    }

    Payload1427cd0* payload;                      // 00
    void (*cleanup)(Payload1427cd0* a_payload);  // 08
};

// Only the vector member instantiated by the .cpp is compared; the class itself has no members.
class Owner1427cd0
{
};
