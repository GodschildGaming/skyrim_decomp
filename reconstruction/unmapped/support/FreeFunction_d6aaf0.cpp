// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6aaf0 Functiond6aaf0
// Adapted bodies: none.
#include "FreeFunction_d6aaf0.h"

// Initialize an empty instance and attach its secondary interface to the context source.
Instanced6aaf0* Functiond6aaf0(Instanced6aaf0* instance, Contextd6aaf0* context)
{
    Initialized6aaf0(instance, context);
    instance->methods = primaryd6aaf0;
    instance->link.methods = secondaryd6aaf0;
    instance->handle = GetHandled6aaf0(context);
    new (&instance->slots) Slotsd6aaf0();
    InitTokend6aaf0(&instance->token);
    instance->flags = 0;
    instance->active = false;
    auto target = Lookupd6aaf0(context->source, 2);
    Attachd6aaf0(&instance->link, &context->source, target);
    return instance;
}
