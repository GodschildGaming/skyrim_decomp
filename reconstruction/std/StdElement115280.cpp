// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: the compared instantiation, from its twin 0x111670 (same change).
// 0x115280 std::_Tree_val<>::_Max
// CI hash: 0x115280 ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUStdElement115280@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAUStdElement115280@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@PEAU32@@Z
#include "StdElement115280.h"

using Pair = std::pair<StdElement115280* const, std::string>;
using TreeVal = std::_Tree_val<std::_Tree_simple_types<Pair>>;

// Follows the right links from a node to the rightmost node below it.
template TreeVal::_Nodeptr TreeVal::_Max(TreeVal::_Nodeptr);
