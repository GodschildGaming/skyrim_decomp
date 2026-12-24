// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1537ec0, Owner1537ec0::Function1537ec0, Host14ee060, Host14ee060::Callee14ee060, Inner1537ec0, Switches1537ec0, g_host33d40a0, g_initState20cfcb0, g_flags20cfc00, kInitDone1537ec0, kFlagBit1537ec0, MarkInitDone1537ec0, unk00, unk28, unk110, unk88: GUESS(low) STANDIN; only what the code uses is declared; Callee14ee060 is not reconstructed here and the three globals are only declared, not yet defined in this repository
// a_first, a_fourth, a_second, a_third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder for the settings object whose byte is written; only what the function writes is declared.
struct Switches1537ec0
{
    std::uint64_t unk00[17];  // 00, not touched here
    std::uint8_t  unk88;
};

// Placeholder for the object between the host and its settings; only what the function reads is declared.
struct Inner1537ec0
{
    std::uint64_t    unk00[34];  // 00, not touched here
    Switches1537ec0* unk110;
};

// Placeholder for the host object that owns the callee at 0x14ee060; only what the function uses is declared.
class Host14ee060
{
public:
    // Not reconstructed here; guess: handles one numbered request on the host.
    void Callee14ee060(std::int32_t a_first, std::int32_t a_second, std::uint64_t a_third, std::uint64_t a_fourth);  // external: 0x14ee060

    std::uint64_t unk00[5];  // 00, not touched here
    Inner1537ec0* unk28;
};

extern Host14ee060*  g_host33d40a0;
extern std::int32_t  g_initState20cfcb0;
extern std::uint32_t g_flags20cfc00;

// Value of g_initState20cfcb0 that means the flag has been set.
constexpr std::int32_t kInitDone1537ec0 = 1;

// Bit set in g_flags20cfc00 when the state changes.
constexpr std::uint32_t kFlagBit1537ec0 = 0x80;

// Sets the flag bit and the state unless the state already says done.
inline void MarkInitDone1537ec0()
{
    if (g_initState20cfcb0 != kInitDone1537ec0) {
        g_flags20cfc00 |= kFlagBit1537ec0;
        g_initState20cfcb0 = kInitDone1537ec0;
    }
}

// Placeholder for the class that holds the compared function.
class Owner1537ec0
{
public:
    // Marks the state done if needed, sets the settings byte of g_host33d40a0 to 0, calls the callee, then sets that byte to 1, and marks the state done again if needed.
    static void Function1537ec0();  // compared: 0x1537ec0
};