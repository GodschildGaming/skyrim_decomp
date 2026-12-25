// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13fddc0 Function13fddc0
// Adapted bodies: none
#include "FreeFunction_13fddc0.h"

// Performs primary lookup, falls back to tagged entry processing, and registers a visitor callback if still unresolved.
void Function13fddc0(void* context, Container_13fddc0* container, void** outResult, void* userData)
{
    Visitor_13fddc0 visitor;
    visitor.vtable = gVisitorVtbl_13fddc0;
    visitor.context = context;
    visitor.outResult = outResult;
    visitor.userData = userData;

    *outResult = nullptr;
    PrimaryLookup_13fddc0(context, container, outResult, userData);
    if (*outResult != nullptr) {
        return;
    }

    void* found;
    if (FindEntry_13fddc0(context, gTagA_13fddc0, &found) == 0) {
        ProcessEntry_13fddc0(found, &container->subED0, outResult, userData);
    }
    if (*outResult != nullptr) {
        return;
    }

    RegisterFallback_13fddc0(&visitor, gTagB_13fddc0, &ProcessEntry_13fddc0, &container->sub1478, true, true);
}
