// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: the compared instantiation, from its twin 0x110560 (same change).
// 0x123f20 std::_Tree_iterator<>::operator++(int)
// CI hash: 0x123f20 ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UStdElement123f20@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z
#include "StdElement123f20.h"

using Pair = std::pair<const std::string, StdElement123f20>;
using TreeVal = std::_Tree_val<std::_Tree_simple_types<Pair>>;

// Moves an iterator to the next node of the map and returns a copy of its old value.
template std::_Tree_iterator<TreeVal> std::_Tree_iterator<TreeVal>::operator++(int);
