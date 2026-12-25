// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextReader_a89ff0, SkipSpaces, ReadBlockComment, ReadLineComment, Next, unk00, end, current: GUESS(low); a reader of a text format with comments
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstddef>
#include <cstdint>

// Walks over a text in memory, one character at a time.
template <int Use>
class TextReader_a89ff0
{
public:
    void SkipSpaces();
    bool ReadBlockComment();
    bool ReadLineComment();

    // Returns the character at the current place and moves on, or returns zero at the end of the text.
    char Next()
    {
        if (current == end) {
            return 0;
        }
        return *current++;
    }

    std::uint64_t unk00[15];  // 00
    const char*   end;        // 78
    const char*   current;    // 80
};
static_assert(offsetof(TextReader_a89ff0<1>, end) == 0x78, "end offset");
static_assert(offsetof(TextReader_a89ff0<1>, current) == 0x80, "current offset");
