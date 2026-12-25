// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ada60 Function9ada60
// Adapted bodies: none
#include "FreeFunction_9ada60.h"

// Forwards a_arg and a_obj->ctx08 to a_target->Dispatch.
void Function9ada60(const Obj_9ada60* a_obj, Target_9ada60* a_target, void* a_arg)
{
    a_target->Dispatch(a_arg, a_obj->ctx08);
}
