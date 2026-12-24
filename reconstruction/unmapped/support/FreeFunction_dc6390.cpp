// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc6390 Functiondc6390
// Adapted bodies: none.
#include "FreeFunction_dc6390.h"

// Clear the result and select a type-two object with an optional index.
void Functiondc6390(Calldc6390* call)
{
    auto result = call->result;
    Cleardc6390(result);
    result->type = 0;
    if (call->count < 1)
        return;

    auto manager = GetManagerdc6390(call->context);
    auto object = AsObjectdc6390(Argdc6390(call, 0), call->context);
    int index = call->count >= 2 ? AsIndexdc6390(Argdc6390(call, 1), call->context) : 0;
    if (object && object->methods->kind(object) == 2)
        Selectdc6390(manager, static_cast<Selecteddc6390*>(object), index);
    else
        Selectdc6390(manager, nullptr, index);
}
