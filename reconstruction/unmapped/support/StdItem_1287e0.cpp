// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1287e0 std::_Tree_node<StdItem10<0x1287e0>, void*>::_Freenode0
// CI hash: 0x1287e0 ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$StdItem10@$0BCIHOA@@@PEAX@std@@@std@@@?$_Tree_node@U?$StdItem10@$0BCIHOA@@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$StdItem10@$0BCIHOA@@@PEAX@std@@@1@PEAU01@@Z
// 0x128ff0 std::_Tree_node<StdItem10<0x128ff0>, void*>::_Freenode0
// CI hash: 0x128ff0 ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$StdItem10@$0BCIPPA@@@PEAX@std@@@std@@@?$_Tree_node@U?$StdItem10@$0BCIPPA@@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$StdItem10@$0BCIPPA@@@PEAX@std@@@1@PEAU01@@Z
// 0x1290e0 std::_Tree_node<StdItem10<0x1290e0>, void*>::_Freenode0
// CI hash: 0x1290e0 ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$StdItem10@$0BCJAOA@@@PEAX@std@@@std@@@?$_Tree_node@U?$StdItem10@$0BCJAOA@@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$StdItem10@$0BCJAOA@@@PEAX@std@@@1@PEAU01@@Z
// 0x129170 std::_Tree_node<StdItem10<0x129170>, void*>::_Freenode0
// CI hash: 0x129170 ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$StdItem10@$0BCJBHA@@@PEAX@std@@@std@@@?$_Tree_node@U?$StdItem10@$0BCJBHA@@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$StdItem10@$0BCJBHA@@@PEAX@std@@@1@PEAU01@@Z
// 0x1296b0 std::_Tree_node<StdItem10<0x1296b0>, void*>::_Freenode0
// CI hash: 0x1296b0 ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$StdItem10@$0BCJGLA@@@PEAX@std@@@std@@@?$_Tree_node@U?$StdItem10@$0BCJGLA@@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$StdItem10@$0BCJGLA@@@PEAX@std@@@1@PEAU01@@Z
// Adapted bodies: none.
#include "StdItem_1287e0.h"

// Parts of std::map and its allocator for different element types.
template void std::_Tree_node<StdItem10<0x1287e0>, void*>::_Freenode0(std::allocator<std::_Tree_node<StdItem10<0x1287e0>, void*>>&, std::_Tree_node<StdItem10<0x1287e0>, void*>*) noexcept;
template void std::_Tree_node<StdItem10<0x128ff0>, void*>::_Freenode0(std::allocator<std::_Tree_node<StdItem10<0x128ff0>, void*>>&, std::_Tree_node<StdItem10<0x128ff0>, void*>*) noexcept;
template void std::_Tree_node<StdItem10<0x1290e0>, void*>::_Freenode0(std::allocator<std::_Tree_node<StdItem10<0x1290e0>, void*>>&, std::_Tree_node<StdItem10<0x1290e0>, void*>*) noexcept;
template void std::_Tree_node<StdItem10<0x129170>, void*>::_Freenode0(std::allocator<std::_Tree_node<StdItem10<0x129170>, void*>>&, std::_Tree_node<StdItem10<0x129170>, void*>*) noexcept;
template void std::_Tree_node<StdItem10<0x1296b0>, void*>::_Freenode0(std::allocator<std::_Tree_node<StdItem10<0x1296b0>, void*>>&, std::_Tree_node<StdItem10<0x1296b0>, void*>*) noexcept;
