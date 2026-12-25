// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa7e4d0 std::_Tree_comp_alloc<>::_Buyheadnode for Value_a7e4d0
// CI hash: 0xa7e4d0 ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KUValue_a7e4d0@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUValue_a7e4d0@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUValue_a7e4d0@@@std@@PEAX@2@XZ
// 0xa7e550 std::_Tree_comp_alloc<>::_Buynode0 for Value_a7e4d0
// CI hash: 0xa7e550 ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@_KUValue_a7e4d0@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUValue_a7e4d0@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUValue_a7e4d0@@@std@@PEAX@2@XZ
// 0xa7e510 std::_Tree_comp_alloc<>::_Buyheadnode for Value_a7e510
// CI hash: 0xa7e510 ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KUValue_a7e510@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUValue_a7e510@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUValue_a7e510@@@std@@PEAX@2@XZ
// 0xa7e590 std::_Tree_comp_alloc<>::_Buynode0 for Value_a7e510
// CI hash: 0xa7e590 ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@_KUValue_a7e510@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUValue_a7e510@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUValue_a7e510@@@std@@PEAX@2@XZ
// Adapted bodies: none.
#include "Value_a7e4d0.h"

// The whole maps; the compared functions make their nodes.
template class std::map<std::uint64_t, Value_a7e4d0>;
template class std::map<std::uint64_t, Value_a7e510>;
