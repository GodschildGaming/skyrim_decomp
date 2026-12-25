// Source exposure: binary-analysis
// SPDX-License-Identifier: CC0-1.0
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// 0x12b3640 std::_Tree<>::~_Tree
// CI hash: 0x12b3640 ??1?$_Tree@V?$_Tmap_traits@UP8@@UP12@@U?$less@UP8@@@std@@V?$allocator@U?$pair@$$CBUP8@@UP12@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
#include "Std_map_P8_P12_12b3640.h"

// Destroys a map; only the destructor is instantiated here, because the image has it with the clearing in line.
template std::_Tree<std::_Tmap_traits<P8, P12, std::less<P8>, std::allocator<std::pair<const P8, P12>>, false>>::~_Tree();
