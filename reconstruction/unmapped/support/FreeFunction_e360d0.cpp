// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe360d0 Functione360d0
// Adapted bodies: none.
#include "FreeFunction_e360d0.h"

// Apply a nonzero numeric argument to every entry and mark the value as set.
void Functione360d0(void*, Targetse360d0* targets, const Argumentse360d0* args)
{
    unsigned index = 0;
// NOTE: The caller must supply a leading token.
    if (args->tokens[0].kind == 2) {
        index = 1;
        if (args->count < 2)
            return;
    }
    const auto& token = args->tokens[index];
    if (token.kind != 3)
        return;
    float value = readValuee360d0(token.begin, token.end);
    if (value != 0) {
        for (std::size_t i = 0; i < targets->count; ++i) {
            auto item = targets->items[i];
            item->flags |= 0x20;
            item->value = static_cast<std::uint16_t>(static_cast<unsigned>(value));
        }
    }
}
