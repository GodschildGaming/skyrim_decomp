// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6f8b0 Reader_c6f8b0::_skipWhiteSpace
// CI hash: 0xc6f8b0 ?_skipWhiteSpace@Reader_c6f8b0@@QEAAHXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "Reader_c6f8b0.h"

// Moves on until the current lexeme is something other than white space, and returns that lexeme.
std::int32_t Reader_c6f8b0::_skipWhiteSpace()
{
    std::int32_t lexeme = parser.unkB0;
    while (lexeme == kWhiteSpace) {
        lexeme = parser.advance();
    }
    return lexeme;
}
