// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd70c90 Functiond70c90
// CI hash: 0xd70c90 ?Functiond70c90@@YAXPEAUFormat_d70c90@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_d70c90.h"

// Prepend the requested sign using the provider when available.
void Functiond70c90(Format_d70c90* format, bool negative)
{
    if (format->holder && format->holder->provider) {
        const auto* signs = format->holder->provider->GetSigns_d70c90();
        if (negative)
            format->cursor = Prepend_d70c90(format->context, format->cursor, signs->negative);
        else if (format->flags < 0)
            format->cursor = Prepend_d70c90(format->context, format->cursor, signs->positive);
    } else if (negative) {
        *--format->cursor = '-';
    } else if (format->flags < 0) {
        *--format->cursor = '+';
    }
}
