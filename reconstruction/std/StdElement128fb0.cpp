// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: the compared instantiation, from its twin 0x111670 (same change).
// 0x128fb0 std::_Tree_val<>::_Max
// CI hash: 0x128fb0 ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUStdElement128fb0@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_KUStdElement128fb0@@@std@@PEAX@2@PEAU32@@Z
#include "StdElement128fb0.h"

using Pair = std::pair<const std::uint64_t, StdElement128fb0>;
using TreeVal = std::_Tree_val<std::_Tree_simple_types<Pair>>;

// Follows the right links from a node to the rightmost node below it.
template TreeVal::_Nodeptr TreeVal::_Max(TreeVal::_Nodeptr);
