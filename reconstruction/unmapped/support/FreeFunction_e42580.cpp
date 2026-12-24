// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe42580 Functione42580
// CI hash: 0xe42580 ?Functione42580@@YA_NPEBUText_e42580@@@Z
// Adapted bodies: none.
#include "FreeFunction_e42580.h"

// Check whether the last character is a carriage return or line feed.
bool Functione42580(const Text_e42580* text)
{
    if (text->length) {
// NOTE: Nonempty text requires valid storage for every character.
        const char16_t last = *text->at_e42580(text->length - 1);
        if (last == '\r' || last == '\n')
            return true;
    }
    return false;
}
