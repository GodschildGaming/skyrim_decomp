// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Unpacker_156b200::Expand, Unpacker_156b200: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_source, a_sourceCount, a_offset, a_halfRange, a_target, a_targetCount, scale, i: GUESS(low); turns packed 16-bit values back into floats
#pragma once

#include <cstdint>

// No data members: partial view of Unpacker_156b200.
struct Unpacker_156b200
{
    static void Expand(const std::int16_t* a_source, std::uint32_t a_sourceCount, float a_offset, float a_halfRange, float* a_target, std::uint32_t a_targetCount);
};
