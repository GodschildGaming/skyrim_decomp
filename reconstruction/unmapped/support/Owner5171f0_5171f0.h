// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner5171f0, Function5171f0, unk00, unk30, unk31, unk32, unk33: GUESS(low); owner of four on/off bytes
// FlagTarget5171f0, flags, g_target5171f0_3203530, g_target5171f0_3203538, g_target5171f0_3203520, g_target5171f0_3203540: GUESS(low) STANDIN; only what the code uses is declared, the globals are not yet defined in this repository
#pragma once

#include <cstdint>

// guess: partial view of the objects whose first flag bit the function switches; only the flags word is declared.
struct FlagTarget5171f0
{
    std::uint32_t unk00[61];
    std::uint32_t flags;  // F4
};

extern FlagTarget5171f0* g_target5171f0_3203530;
extern FlagTarget5171f0* g_target5171f0_3203538;
extern FlagTarget5171f0* g_target5171f0_3203520;
extern FlagTarget5171f0* g_target5171f0_3203540;

// guess: holds four on/off bytes that are copied into the first flag bit of four global objects.
class Owner5171f0
{
public:
    // Sets or clears bit 0 of the flags word of each of the four global objects, according to the byte of this object at the same position.
    void Function5171f0();

    std::uint32_t unk00[12];
    std::uint8_t unk30;
    std::uint8_t unk31;
    std::uint8_t unk32;
    std::uint8_t unk33;
};
