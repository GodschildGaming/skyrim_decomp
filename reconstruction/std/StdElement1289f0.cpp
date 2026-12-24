// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: the compared instantiation, from its twin 0x110560 (same change).
// 0x1289f0 std::_Tree_const_iterator<>::operator++(int)
// CI hash: 0x1289f0 ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUStdElement1289f0@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z
#include "StdElement1289f0.h"

using Pair = std::pair<const std::uint64_t, StdElement1289f0>;
using TreeVal = std::_Tree_val<std::_Tree_simple_types<Pair>>;

// Moves a read-only iterator to the next node of the map and returns a copy of its old value.
template std::_Tree_const_iterator<TreeVal> std::_Tree_const_iterator<TreeVal>::operator++(int);
