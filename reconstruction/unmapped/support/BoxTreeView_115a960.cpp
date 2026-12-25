// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x115a960 BoxTreeView_115a960::Visit
// CI hash: 0x115a960 ?Visit@BoxTreeView_115a960@@QEBAXPEAX0@Z
// Adapted bodies: none.
#include "BoxTreeView_115a960.h"

// Walks the whole tree.
void BoxTreeView_115a960::Visit(void* a_visitor, void* a_result) const
{
    WalkFromRoot(nodes, boxes, minimum, maximum, a_visitor, a_result);
}
