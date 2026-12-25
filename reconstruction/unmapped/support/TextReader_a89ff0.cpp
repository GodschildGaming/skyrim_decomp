// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa8f0a0 TextReader_a89ff0<1>::SkipSpaces
// CI hash: 0xa8f0a0 ?SkipSpaces@?$TextReader_a89ff0@$00@@QEAAXXZ
// 0xa8f0e0 TextReader_a89ff0<2>::SkipSpaces
// CI hash: 0xa8f0e0 ?SkipSpaces@?$TextReader_a89ff0@$01@@QEAAXXZ
// 0xa89ff0 TextReader_a89ff0<1>::ReadBlockComment
// CI hash: 0xa89ff0 ?ReadBlockComment@?$TextReader_a89ff0@$00@@QEAA_NXZ
// 0xa8a050 TextReader_a89ff0<2>::ReadBlockComment
// CI hash: 0xa8a050 ?ReadBlockComment@?$TextReader_a89ff0@$01@@QEAA_NXZ
// 0xa8a510 TextReader_a89ff0<1>::ReadLineComment
// CI hash: 0xa8a510 ?ReadLineComment@?$TextReader_a89ff0@$00@@QEAA_NXZ
// 0xa8a560 TextReader_a89ff0<2>::ReadLineComment
// CI hash: 0xa8a560 ?ReadLineComment@?$TextReader_a89ff0@$01@@QEAA_NXZ
// Adapted bodies: none.
#include "TextReader_a89ff0.h"

// Moves past spaces, tabs and line ends.
template <int Use>
void TextReader_a89ff0<Use>::SkipSpaces()
{
    while (current != end) {
        const char character = *current;
        if (character == ' ' || character == '\t' || character == '\n' || character == '\r') {
            ++current;
        } else {
            break;
        }
    }
}

// Moves past the rest of a block comment and tells whether its closing slash was there.
template <int Use>
bool TextReader_a89ff0<Use>::ReadBlockComment()
{
    while (current != end) {
        if (Next() == '*' && *current == '/') {
            break;
        }
    }
    return Next() == '/';
}

// Moves past the rest of a line comment and its line end, which can be one or two characters long.
template <int Use>
bool TextReader_a89ff0<Use>::ReadLineComment()
{
    while (current != end) {
        const char character = Next();
        if (character == '\n') {
            break;
        }
        if (character == '\r') {
            if (current != end && *current == '\n') {
                Next();
            }
            break;
        }
    }
    return true;
}

template class TextReader_a89ff0<1>;
template class TextReader_a89ff0<2>;
