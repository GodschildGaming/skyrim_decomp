// Source exposure: binary-analysis (the listing of the pinned image).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// JobListHolder_970b0: STANDIN GUESS(low)
// ptr00, g_jobListHolders_3220a10: GUESS(low)
// Node60eeb0: GUESS(low); declared in the included merged header
#pragma once

#include "FreeFunction_60eeb0.h"

// Owns one node. The merged Obj60ee50 has only the constructor, and the merged Holder60eeb0 has the destructor as a free function.
class JobListHolder_970b0
{
public:
    JobListHolder_970b0();   // callee at 0x60ee50
    ~JobListHolder_970b0();  // callee at 0x60eeb0

    Node60eeb0* ptr00;  // 00
};
static_assert(sizeof(JobListHolder_970b0) == 0x8, "JobListHolder_970b0 size");

// The merged unmapped/support/FreeFunction_60ebd0.h declares the same array as g_entries60ebd0, with plain pointers.
extern JobListHolder_970b0 g_jobListHolders_3220a10[13];  // 0x3220a10
