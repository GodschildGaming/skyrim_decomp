// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: the compared instantiation, from its twin 0x111550 (same change).
// 0x115250 std::_Tree_val<>::_Min
// CI hash: 0x115250 ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUStdElement115250@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAUStdElement115250@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@PEAU32@@Z
#include "StdElement115250.h"

using Pair = std::pair<StdElement115250* const, std::string>;
using TreeVal = std::_Tree_val<std::_Tree_simple_types<Pair>>;

// Follows the left links from a node to the leftmost node below it.
template TreeVal::_Nodeptr TreeVal::_Min(TreeVal::_Nodeptr);
