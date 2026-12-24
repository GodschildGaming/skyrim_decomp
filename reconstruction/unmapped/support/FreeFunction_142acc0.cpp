// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142acc0 Function142acc0
// Adapted bodies: none.
#include "FreeFunction_142acc0.h"

// Classify a token, distinguishing numeric text containing a decimal point.
int Function142acc0(const Token142acc0* token)
{
    switch (token->kind) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 5: return 6;
    case 4: {
        const char* end = token->text + token->length;
        for (const char* p = token->text; p < end; ++p) {
            if (*p == '.') {
                return 5;
            }
        }
        return 4;
    }
    case 6: return 7;
    default: return 0;
    }
}
