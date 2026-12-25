// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x242270 Function242270
// CI hash: 0x242270 ?Function242270@@YAHPEAUVisitor242270@@PEBUNode242270@@@Z
#include "FreeFunction_242270.h"

// Marks each id of the list as used.
int Function242270(Visitor242270* a_visitor, const Node242270* a_list)
{
    std::uint32_t index = 0;
    const Node242270* node = a_list->unk08;
    while (node && node->unk00) {
        Extra242270* const extra = node->unk00;
        node = node->unk08;
        std::uint16_t id = 0;
        extra->Function171e90(id, index);
        if (id != 0) {
            a_visitor->unk10.Add(id, true);
        }
    }
    return 1;
}
