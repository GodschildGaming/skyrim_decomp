// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd18bb0 Functiond18bb0
// Adapted bodies: none.
#include "FreeFunction_d18bb0.h"

// Report whether the first argument is below the selected container's length.
void Functiond18bb0(Calld18bb0* call)
{
    if (call->count < 1)
        return;
    auto* result = call->result;
    cleard18bb0(result);
    result->tag = 2;
    result->flag = false;

    Containerd18bb0* container;
    if (!call->receiver)
        container = call->environment->fallback;
    else if (call->receiver->kindd18bb0() == 2)
        container = static_cast<Containerd18bb0*>(call->receiver);
    else
        return;

    if (container) {
        const int index = toIntegerd18bb0(argumentd18bb0(call, 0), call->environment);
        if (index < lengthd18bb0(container)) {
            result = call->result;
            cleard18bb0(result);
            result->tag = 2;
            result->flag = true;
        }
    }
}
