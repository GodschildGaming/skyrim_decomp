// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x12b32b0 std::_Tree<>::_Insert_nohint
// CI hash: 0x12b32b0 ??$_Insert_nohint@AEAU?$pair@$$CB_KPEAX@std@@PEAU?$_Tree_node@U?$pair@$$CB_KPEAX@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KPEAXU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KPEAX@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAX@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KPEAX@1@PEAU?$_Tree_node@U?$pair@$$CB_KPEAX@std@@PEAX@1@@Z
#include "StdElement12b32b0.h"

// Puts a_newNode, which holds a_value, into the tree unless its key is there already; says which element has the key.
template std::pair<Tree12b32b0::iterator, bool> Tree12b32b0::_Insert_nohint<Element12b32b0&>(
    bool,
    Element12b32b0&,
    Tree12b32b0::_Nodeptr);
