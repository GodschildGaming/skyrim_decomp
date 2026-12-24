// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0c4b0 Functione0c4b0
// Adapted bodies: none.
#include "FreeFunction_e0c4b0.h"

// Update and dispatch a temporary handle, then release its reference.
void Functione0c4b0(State_e0c4b0* state)
{
    Handle_e0c4b0 handle;
    Init_e0c4b0(&handle, state->primary_e0c4b0->source_e0c4b0);
    Update_e0c4b0(state->override_e0c4b0 ? state->override_e0c4b0 : state->fallback_e0c4b0, &handle);

    void* argument = state->context_e0c4b0->argument_e0c4b0;
    if (state->mode_e0c4b0 == 1) {
        auto receiver = state->alternate_e0c4b0;
        receiver->methods_e0c4b0[15](receiver, &handle, argument);
    } else {
        auto receiver = state->primary_e0c4b0;
        receiver->methods_e0c4b0[1](receiver, &handle, argument);
    }

    auto reference = reinterpret_cast<Reference_e0c4b0*>(handle.tagged_e0c4b0 & ~std::uintptr_t(3));
// Release the temporary reference atomically.
    if (_InterlockedExchangeAdd(&reference->count_e0c4b0, -1) == 1)
        manager_e0c4b0->actions_e0c4b0[12](manager_e0c4b0, reference);
}
