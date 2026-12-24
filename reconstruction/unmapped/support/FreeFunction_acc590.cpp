// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xacc590 Functionacc590
// CI hash: 0xacc590 ?Functionacc590@@YAXPEAVOwneracc590@@PEAUCtxacc590@@PEAUNodeRecordacc590@@@Z
// Adapted bodies: none.
#include "FreeFunction_acc590.h"

// Reads the id that the holder keeps for the record's index, sets the record's flag byte, then stores into the
// record the entry's own value when the entry's flag byte is set and the id itself otherwise.
void Functionacc590(Owneracc590* a_self, Ctxacc590* a_ctx, NodeRecordacc590* a_info)
{
    Holderacc590* holder = a_ctx->root->holder;
    std::int32_t id = holder->ids->data[a_info->index74];
    a_info->flag89 = 1;
    EntryArrayacc590* list = holder->entries;
    if (list->data[id].flag89 != 0) {
        a_info->value68 = list->data[id].value68;
    } else {
        a_info->value68 = id;
    }
}