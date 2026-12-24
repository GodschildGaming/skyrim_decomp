// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5029a0 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x5029a0>>>>::operator++
// CI hash: 0x5029a0 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0FACJKA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0x644050 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x644050>>>>::operator++
// CI hash: 0x644050 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0GEEAFA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0x995dc0 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x995dc0>>>>::operator++
// CI hash: 0x995dc0 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0JJFNMA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0xcd2a00 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0xcd2a00>>>>::operator++
// CI hash: 0xcd2a00 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0MNCKAA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0xcd2a10 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0xcd2a10>>>>::operator++
// CI hash: 0xcd2a10 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0MNCKBA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0x105db50 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x105db50>>>>::operator++
// CI hash: 0x105db50 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0BAFNLFA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0x1081f70 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x1081f70>>>>::operator++
// CI hash: 0x1081f70 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0BAIBPHA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0x10bf280 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x10bf280>>>>::operator++
// CI hash: 0x10bf280 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0BALPCIA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// 0x10bf290 std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x10bf290>>>>::operator++
// CI hash: 0x10bf290 ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$StdItem@$0BALPCJA@@@@std@@@std@@@std@@QEAAAEAV01@XZ
// Adapted bodies: none.
#include "StdItem_5029a0.h"

// Parts of std::list and its allocator for different element types.
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x5029a0>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x5029a0>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x644050>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x644050>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x995dc0>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x995dc0>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0xcd2a00>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0xcd2a00>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0xcd2a10>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0xcd2a10>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x105db50>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x105db50>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x1081f70>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x1081f70>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x10bf280>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x10bf280>>>>::operator++();
template std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x10bf290>>>>& std::_List_iterator<std::_List_val<std::_List_simple_types<StdItem<0x10bf290>>>>::operator++();
