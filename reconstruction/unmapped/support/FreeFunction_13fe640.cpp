// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13fe640 Function13fe640
// Adapted bodies: none
#include "FreeFunction_13fe640.h"

// Runs a visitor dispatch on the state tail and, if accepted, applies two looked-up handlers to its blocks.
void Function13fe640(Context13fe640* a_context, State13fe640* a_state, void* a_arg3, void* a_arg4)
{
    Visitor13fe640 visitor(a_context, a_arg3, a_arg4);
    if (!visitor.Visit(gKey1_13fe640, &Callback13fe640, &a_state->unk150, false)) {
        return;
    }

    Handler13fe640* handler;
    if (a_context->Lookup(gKey2_13fe640, &handler) == 0) {
        handler->Apply(&a_state->first, a_arg3, a_arg4);
    }

    if (a_context->Lookup(gKey3_13fe640, &handler) == 0) {
        handler->Apply(&a_state->second, a_arg3, a_arg4);
    }
}
