// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10d640 std::_Default_allocator_traits<std::allocator<StdItem1<0x10d640>>>::max_size
// CI hash: 0x10d640 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$StdItem1@$0BANGEA@@@@std@@@std@@SA_KAEBV?$allocator@U?$StdItem1@$0BANGEA@@@@2@@Z
// 0x130340 std::_Default_allocator_traits<std::allocator<StdItem4<0x130340>>>::max_size
// CI hash: 0x130340 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$StdItem4@$0BDADEA@@@@std@@@std@@SA_KAEBV?$allocator@U?$StdItem4@$0BDADEA@@@@2@@Z
// 0x1303f0 std::_Default_allocator_traits<std::allocator<StdItem4<0x1303f0>>>::max_size
// CI hash: 0x1303f0 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$StdItem4@$0BDADPA@@@@std@@@std@@SA_KAEBV?$allocator@U?$StdItem4@$0BDADPA@@@@2@@Z
// 0x1366a0 std::_Default_allocator_traits<std::allocator<StdItem4<0x1366a0>>>::max_size
// CI hash: 0x1366a0 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$StdItem4@$0BDGGKA@@@@std@@@std@@SA_KAEBV?$allocator@U?$StdItem4@$0BDGGKA@@@@2@@Z
// 0x136890 std::_Default_allocator_traits<std::allocator<StdItem4<0x136890>>>::max_size
// CI hash: 0x136890 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$StdItem4@$0BDGIJA@@@@std@@@std@@SA_KAEBV?$allocator@U?$StdItem4@$0BDGIJA@@@@2@@Z
// 0xcf9880 std::_Default_allocator_traits<std::allocator<StdItem1<0xcf9880>>>::max_size
// CI hash: 0xcf9880 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$StdItem1@$0MPJIIA@@@@std@@@std@@SA_KAEBV?$allocator@U?$StdItem1@$0MPJIIA@@@@2@@Z
// Adapted bodies: none.
#include "StdItem_10d640.h"

// Parts of std::vector and its allocator for different element types.
template std::size_t std::_Default_allocator_traits<std::allocator<StdItem1<0x10d640>>>::max_size(const std::allocator<StdItem1<0x10d640>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<StdItem4<0x130340>>>::max_size(const std::allocator<StdItem4<0x130340>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<StdItem4<0x1303f0>>>::max_size(const std::allocator<StdItem4<0x1303f0>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<StdItem4<0x1366a0>>>::max_size(const std::allocator<StdItem4<0x1366a0>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<StdItem4<0x136890>>>::max_size(const std::allocator<StdItem4<0x136890>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<StdItem1<0xcf9880>>>::max_size(const std::allocator<StdItem1<0xcf9880>>&) noexcept;
