// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11089b0 Owner11089b0::Function11089b0
// Adapted bodies: none.
// CI hash: 0x11089b0 ?Function11089b0@Owner11089b0@@QEAAXPEAUContext11089b0@@PEAX1PEAUResult11089b0@@@Z
#include "Owner11089b0_11089b0.h"

#include <new>

// Builds a record in a_out->node from this object's fields and the context, then copies the
// context's field at 0xA0 over its first field, clears a_out->status and sets the node's state
// again. The two unused arguments are not read.
void Owner11089b0::Function11089b0(Context11089b0* a_context, void* a_unused1, void* a_unused2, Result11089b0* a_out)
{
    new (&a_out->node) Node11089b0(*this, *a_context, a_context->unk98);
    a_context->unk00 = a_context->unkA0;
    a_out->status = 0;
    a_out->node.state = kOn11089b0;
}
