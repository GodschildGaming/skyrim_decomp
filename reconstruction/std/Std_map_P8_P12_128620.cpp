// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of a standard library template over the stand-in types of the merged unit Std_map_P8_P12_1283a0.
// SPDX-License-Identifier: CC0-1.0
// 0x128620 std::_Tree_comp_alloc<>::~_Tree_comp_alloc
// CI hash: 0x128620 ??1?$_Tree_comp_alloc@V?$_Tmap_traits@UP8@@UP12@@U?$less@UP8@@@std@@V?$allocator@U?$pair@$$CBUP8@@UP12@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
// Adapted bodies: none; explicit instantiation of a standard library member
#include "Std_map_P8_P12_128620.h"

// Gives the head node of the map back when the map's base goes away.
template std::_Tree_comp_alloc<std::_Tmap_traits<P8, P12, std::less<P8>, std::allocator<std::pair<const P8, P12>>, false>>::~_Tree_comp_alloc();
