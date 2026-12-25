// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LipSynchAnim_244430::Decompress, LipSynchAnim_244430, StreamView_244430, StreamTraits_244430, StreamTraits_244430::Read: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, traits, a_bytes, a_stream, a_target, a_bufferSize, a_expandedSize: GUESS(low); lip animation data in which runs of zeros are stored as a count
#pragma once

#include <cstdint>


// No data members: partial view of StreamTraits_244430.
struct StreamTraits_244430
{
    std::uint32_t Read(void* a_target, std::uint32_t a_bytes);  // callee at 0xfe45a0
};

// Partial view of StreamView_244430: the reading part at 0x08.
struct StreamView_244430
{
    std::uint64_t       unk00;   // 00
    StreamTraits_244430 traits;  // 08
};

// No data members: partial view of LipSynchAnim_244430.
class LipSynchAnim_244430
{
public:
    // Returns false when the stream ends too early; the size after expansion is not used.
    static bool Decompress(StreamView_244430& a_stream, char* a_target, std::uint32_t a_bufferSize, std::uint32_t a_expandedSize);
};
