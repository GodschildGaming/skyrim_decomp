// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original instantiations of templates from the compiler's standard headers; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b2ff0 std::_Tree_comp_alloc<...>::_Buynode
// CI hash: 0x12b2ff0 ??$_Buynode@U?$pair@UStdMapNodes12b2ff0@@U1@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@UStdMapNodes12b2ff0@@U1@U?$less@UStdMapNodes12b2ff0@@@std@@V?$allocator@U?$pair@$$CBUStdMapNodes12b2ff0@@U1@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUStdMapNodes12b2ff0@@U1@@std@@PEAX@1@$$QEAU?$pair@UStdMapNodes12b2ff0@@U1@@1@@Z
// 0x12b3b40 std::_Tree_comp_alloc<...>::_Buyheadnode
// CI hash: 0x12b3b40 ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@UStdMapNodes12b2ff0@@U1@U?$less@UStdMapNodes12b2ff0@@@std@@V?$allocator@U?$pair@$$CBUStdMapNodes12b2ff0@@U1@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUStdMapNodes12b2ff0@@U1@@std@@PEAX@2@XZ
// 0x12b3b80 std::_Tree_comp_alloc<...>::_Buynode0
// CI hash: 0x12b3b80 ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@UStdMapNodes12b2ff0@@U1@U?$less@UStdMapNodes12b2ff0@@@std@@V?$allocator@U?$pair@$$CBUStdMapNodes12b2ff0@@U1@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUStdMapNodes12b2ff0@@U1@@std@@PEAX@2@XZ
// Adapted bodies: none.
#include "StdMapNodes12b2ff0.h"

// Makes the node that marks the end of the tree.
template Tree12b2ff0::_Nodeptr Tree12b2ff0::_Buyheadnode();

// Makes a node without a value.
template Tree12b2ff0::_Nodeptr Tree12b2ff0::_Buynode0();

// Makes a node from a key and a value.
template Tree12b2ff0::_Nodeptr Tree12b2ff0::_Buynode<Pair12b2ff0>(Pair12b2ff0&&);
