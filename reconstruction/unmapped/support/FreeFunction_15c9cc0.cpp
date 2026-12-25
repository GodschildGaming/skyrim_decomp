// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c9cc0 Function15c9cc0
// Adapted bodies: none.
#include "FreeFunction_15c9cc0.h"

// Resolves a named node from a_args and activates it on a_ctx when a_skip is zero.
void Function15c9cc0(Context_15c9cc0* a_ctx, void* a_unused, const ArgList_15c9cc0* a_args, std::uint32_t a_skip)
{
    (void)a_unused;
    if (a_skip != 0) {
        return;
    }

    StringBuf_15c9cc0 nameBuf{ nullptr, 0, 0 };
    const char* rawText = a_args->slot00->holder00->text00;
    SetString_15c9cc0(&nameBuf, rawText ? rawText : g_emptyString_15c9cc0, 0);

    Node_15c9cc0* found = FindNode_15c9cc0(&nameBuf);
    if (!found) {
        return;
    }

    AttachNode_15c9cc0(a_ctx, found);
    SetInnerFlag_15c9cc0(a_ctx->holder70->target08, true);
    a_ctx->active20A = 1;

    if (a_ctx->node68) {
        a_ctx->node68->flagDF = 0;
        NotifyNode_15c9cc0(a_ctx, a_ctx->node68);
    } else {
        found->flagDF = 0;
        NotifyNode_15c9cc0(a_ctx, found);
    }
}
