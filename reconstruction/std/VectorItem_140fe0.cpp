// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x140fe0 std::vector<PointedItem<0x140fe0>*>::_Umove_if_noexcept
// CI hash: 0x140fe0 ?_Umove_if_noexcept@?$vector@PEAU?$PointedItem@$0BEAPOA@@@V?$allocator@PEAU?$PointedItem@$0BEAPOA@@@@std@@@std@@AEAAXPEAPEAU?$PointedItem@$0BEAPOA@@@00@Z
// 0x1410e0 std::vector<PointedItem<0x1410e0>*>::_Umove_if_noexcept
// CI hash: 0x1410e0 ?_Umove_if_noexcept@?$vector@PEAU?$PointedItem@$0BEBAOA@@@V?$allocator@PEAU?$PointedItem@$0BEBAOA@@@@std@@@std@@AEAAXPEAPEAU?$PointedItem@$0BEBAOA@@@00@Z
// 0x1430b0 std::_Copy_backward_memmove
// CI hash: 0x1430b0 ??$_Copy_backward_memmove@PEAPEAU?$PointedItem@$0BEDALA@@@PEAPEAU1@@std@@YAPEAPEAU?$PointedItem@$0BEDALA@@@PEAPEAU1@00@Z
// 0x1431e0 std::_Copy_backward_memmove
// CI hash: 0x1431e0 ??$_Copy_backward_memmove@PEAPEAU?$PointedItem@$0BEDBOA@@@PEAPEAU1@@std@@YAPEAPEAU?$PointedItem@$0BEDBOA@@@PEAPEAU1@00@Z
// 0x143320 std::_Copy_backward_memmove
// CI hash: 0x143320 ??$_Copy_backward_memmove@PEAPEAU?$PointedItem@$0BEDDCA@@@PEAPEAU1@@std@@YAPEAPEAU?$PointedItem@$0BEDDCA@@@PEAPEAU1@00@Z
// 0x143b20 std::vector<PointedItem<0x143b20>*>::_Umove_if_noexcept
// CI hash: 0x143b20 ?_Umove_if_noexcept@?$vector@PEAU?$PointedItem@$0BEDLCA@@@V?$allocator@PEAU?$PointedItem@$0BEDLCA@@@@std@@@std@@AEAAXPEAPEAU?$PointedItem@$0BEDLCA@@@00@Z
// 0x143bd0 std::vector<PointedItem<0x143bd0>*>::_Umove_if_noexcept
// CI hash: 0x143bd0 ?_Umove_if_noexcept@?$vector@PEAU?$PointedItem@$0BEDLNA@@@V?$allocator@PEAU?$PointedItem@$0BEDLNA@@@@std@@@std@@AEAAXPEAPEAU?$PointedItem@$0BEDLNA@@@00@Z
// Adapted bodies: none.
#include "VectorItem_140fe0.h"

template void std::vector<PointedItem<0x140fe0>*>::_Umove_if_noexcept(PointedItem<0x140fe0>**, PointedItem<0x140fe0>**, PointedItem<0x140fe0>**);
template void std::vector<PointedItem<0x1410e0>*>::_Umove_if_noexcept(PointedItem<0x1410e0>**, PointedItem<0x1410e0>**, PointedItem<0x1410e0>**);
template PointedItem<0x1430b0>** std::_Copy_backward_memmove(PointedItem<0x1430b0>**, PointedItem<0x1430b0>**, PointedItem<0x1430b0>**);
template PointedItem<0x1431e0>** std::_Copy_backward_memmove(PointedItem<0x1431e0>**, PointedItem<0x1431e0>**, PointedItem<0x1431e0>**);
template PointedItem<0x143320>** std::_Copy_backward_memmove(PointedItem<0x143320>**, PointedItem<0x143320>**, PointedItem<0x143320>**);
template void std::vector<PointedItem<0x143b20>*>::_Umove_if_noexcept(PointedItem<0x143b20>**, PointedItem<0x143b20>**, PointedItem<0x143b20>**);
template void std::vector<PointedItem<0x143bd0>*>::_Umove_if_noexcept(PointedItem<0x143bd0>**, PointedItem<0x143bd0>**, PointedItem<0x143bd0>**);
