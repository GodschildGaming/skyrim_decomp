// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// WriteSigned_c6d4a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_writer, a_value, kMore, kLowBits: GUESS(low); writes a signed number in groups of seven bits
#pragma once

#include <cstdint>


#include "unmapped/support/StreamWriterAb7940.h"

// Writes a number with its sign in the lowest bit; every byte but the last has its top bit set.
void WriteSigned_c6d4a0(StreamWriterAb7940* a_writer, std::int64_t a_value);
