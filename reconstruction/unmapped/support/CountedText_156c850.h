// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CountedText_156c850::TrimLeft, CountedText_156c850, HeaderOf_156c850, Release_156c850: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// text, Chars, CopyOnWrite, Length, a_letter, old, header, references, trim, more, index: GUESS(low); removes a leading run of one letter from a shared text
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/Unlockeaca30.h"
#include "unmapped/leaves/Unk156b750_156b750.h"
#include "unmapped/support/FreeFunction_156e570.h"

// Returns the counts in front of the characters.
inline StringHeader_156e570* HeaderOf_156c850(char* a_text)
{
    return reinterpret_cast<StringHeader_156e570*>(a_text) - 1;
}

// Lowers the count of a shared text and frees it with its last user.
inline void Release_156c850(char*& a_text)
{
    if (a_text) {
        StringHeader_156e570* const header = HeaderOf_156c850(a_text);
        // intrinsic: the count of a shared text is changed with a locked decrement
        _InterlockedDecrement64(reinterpret_cast<volatile long long*>(&header->refCount));
        if (HeaderOf_156c850(a_text)->refCount == 0) {
            Unlockeaca30::Functioneaca30(header);
        }
    }
}

// A handle to a counted text; the count sits in front of the characters.
struct CountedText_156c850
{
    void TrimLeft(char a_letter);

    // The characters of the text.
    char* Chars() const { return reinterpret_cast<char*>(text.data); }

    // Takes an own copy of a text that others use too.
    void CopyOnWrite()
    {
        if (text.data && HeaderOf_156c850(Chars())->refCount > 1) {
            char* old = Chars();
            text.data = reinterpret_cast<std::uint8_t*>(Function156e570(old));
            Release_156c850(old);
        }
    }

    Unk156b750 text;  // 00
};
