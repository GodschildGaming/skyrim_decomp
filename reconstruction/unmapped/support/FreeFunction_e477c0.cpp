// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe477c0 Functione477c0
// Adapted bodies: none.
#include "FreeFunction_e477c0.h"

// Detach the registration and release nested resources in reverse order.
void Functione477c0(Statee477c0* state)
{
    if (state->token)
        detache477c0(&state->owner->registry, state->token);
    if (state->primary)
        releasee477c0(state->primary);
    cleare477c0(&state->middle[2]);
    cleare477c0(&state->middle[1]);
    cleare477c0(&state->middle[0]);
    if (state->left)
        releasee477c0(state->left);
    unlinke477c0(&state->link);
    cleare477c0(&state->first);
}
