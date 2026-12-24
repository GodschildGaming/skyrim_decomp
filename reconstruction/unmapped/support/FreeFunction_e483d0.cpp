// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe483d0 Functione483d0
// Adapted bodies: none.
#include "FreeFunction_e483d0.h"

// Initialize the cached state on first use and report whether the query succeeds.
bool Functione483d0(Owner_e483d0* owner, void* request)
{
    auto state = owner->state;
    if (!state) {
        unsigned tag = 0x144;
        auto service = ServiceInstance_e483d0;
        auto allocated = service->operations->reserve(service, owner, sizeof(State_e483d0), &tag);
        if (allocated) {
            state = allocated;
            InitState_e483d0(state);
            InitDetail_e483d0(state->detail);
            state->minimum = -1.0f;
            state->maximum = -1.0f;
            state->flags = 0;
        } else {
            state = nullptr;
        }
        owner->state = state;
    }
    return Query_e483d0(state, request) != nullptr;
}
