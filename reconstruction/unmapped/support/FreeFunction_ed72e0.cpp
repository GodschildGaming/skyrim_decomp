// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed72e0 Functioned72e0
// Adapted bodies: none.
#include "FreeFunction_ed72e0.h"

// Report the prepared size and account for any overflow in the pending transfer.
unsigned Functioned72e0(Stateed72e0* state, std::size_t* size, bool mode)
{
    bool ready = prepareed72e0(state, mode);
    *size = ready ? state->size : 0;
    unsigned status = ready ? 0 : 6;
    if (ready && state->pending) {
        auto transfer = state->pending;
        if (*size) {
            auto available = transfer->end - transfer->start;
            if (*size > available) {
                unsigned excess = static_cast<unsigned>(*size - available);
                transfer->used = excess <= transfer->capacity ? excess : transfer->capacity;
                state->pending->total += *size;
            }
            state->pending = nullptr;
        }
    }
    return status;
}
