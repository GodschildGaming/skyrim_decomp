// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd85bd0 Functiond85bd0
// Adapted bodies: none.
#include "FreeFunction_d85bd0.h"

// Select an eligible object of kind 25 or clear the result and mark failure.
void Functiond85bd0(Requestd85bd0* request)
{
    if (request->view && request->view->methods->kind(request->view) == 25 &&
        !request->view->methods->blocked(request->view)) {
        auto* object = static_cast<Objectd85bd0*>(request->view);
        Selectd85bd0(request->context, object, object);
        Stored85bd0(request->result, object);
    } else {
        auto* result = request->result;
        Cleard85bd0(result);
        result->failed = true;
    }
}
