// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ada40 Function9ada40
// Adapted bodies: none
#include "FreeFunction_9ada40.h"

// Forwards a_req fields to Submit9e12d0 on g_service21a36e0.
// NOTE: assumes a_req is non-null.
void Function9ada40(Request9ada40* a_req)
{
    Submit9e12d0(g_service21a36e0, a_req->arg08, a_req->count10, &a_req->payload18);
}
