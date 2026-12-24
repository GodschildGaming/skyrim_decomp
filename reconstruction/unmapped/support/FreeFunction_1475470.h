// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1475470, Token_1475470, kind_1475470, line_1475470, length_1475470, start_1475470, SkipSpace_1475470, Scan_1475470: GUESS(low)
#pragma once

struct Token_1475470 {
    unsigned kind_1475470;
    unsigned line_1475470;
    unsigned length_1475470;
    const char* start_1475470;
};

inline const char* SkipSpace_1475470(const char* text)
{
    while (*text && *text <= ' ') {
        ++text;
    }
    return text;
}

inline const char* Scan_1475470(const char* scan, Token_1475470* token, char delimiter)
{
    token->length_1475470 = 0;
    token->start_1475470 = scan;
    unsigned short escaped = 0;
    while (*scan) {
        if (escaped) {
            escaped = 0;
        } else if (*scan == '\\') {
            escaped = 1;
        } else if (*scan == delimiter) {
            token->kind_1475470 = 3;
            ++scan;
            break;
        }
        ++token->length_1475470;
        ++scan;
    }
    return scan;
}

const char* Function1475470(const char* cursor, Token_1475470* token, char delimiter);
