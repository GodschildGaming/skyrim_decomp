// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c3e0 std::vector<VectorItem<0x12c3e0>>::empty
// CI hash: 0x12c3e0 ?empty@?$vector@U?$VectorItem@$0BCMDOA@@@V?$allocator@U?$VectorItem@$0BCMDOA@@@@std@@@std@@QEBA_NXZ
// 0x12c410 std::vector<VectorItem<0x12c410>>::clear
// CI hash: 0x12c410 ?clear@?$vector@U?$VectorItem@$0BCMEBA@@@V?$allocator@U?$VectorItem@$0BCMEBA@@@@std@@@std@@QEAAXXZ
// 0x12de50 std::vector<VectorItem<0x12de50>>::clear
// CI hash: 0x12de50 ?clear@?$vector@U?$VectorItem@$0BCNOFA@@@V?$allocator@U?$VectorItem@$0BCNOFA@@@@std@@@std@@QEAAXXZ
// 0x12ef00 std::vector<VectorItem<0x12ef00>>::clear
// CI hash: 0x12ef00 ?clear@?$vector@U?$VectorItem@$0BCOPAA@@@V?$allocator@U?$VectorItem@$0BCOPAA@@@@std@@@std@@QEAAXXZ
// 0x1313f0 std::vector<VectorItem40<0x1313f0>>::size
// CI hash: 0x1313f0 ?size@?$vector@U?$VectorItem40@$0BDBDPA@@@V?$allocator@U?$VectorItem40@$0BDBDPA@@@@std@@@std@@QEBA_KXZ
// 0x131880 std::vector<VectorItem40<0x131880>>::capacity
// CI hash: 0x131880 ?capacity@?$vector@U?$VectorItem40@$0BDBIIA@@@V?$allocator@U?$VectorItem40@$0BDBIIA@@@@std@@@std@@QEBA_KXZ
// 0x131ef0 std::vector<VectorItem40<0x131ef0>>::max_size
// CI hash: 0x131ef0 ?max_size@?$vector@U?$VectorItem40@$0BDBOPA@@@V?$allocator@U?$VectorItem40@$0BDBOPA@@@@std@@@std@@QEBA_KXZ
// 0x1340e0 std::vector<VectorItem<0x1340e0>>::empty
// CI hash: 0x1340e0 ?empty@?$vector@U?$VectorItem@$0BDEAOA@@@V?$allocator@U?$VectorItem@$0BDEAOA@@@@std@@@std@@QEBA_NXZ
// 0x135a50 std::vector<VectorItem<0x135a50>>::clear
// CI hash: 0x135a50 ?clear@?$vector@U?$VectorItem@$0BDFKFA@@@V?$allocator@U?$VectorItem@$0BDFKFA@@@@std@@@std@@QEAAXXZ
// 0x139f40 std::vector<VectorItem<0x139f40>>::clear
// CI hash: 0x139f40 ?clear@?$vector@U?$VectorItem@$0BDJPEA@@@V?$allocator@U?$VectorItem@$0BDJPEA@@@@std@@@std@@QEAAXXZ
// 0x13cc70 std::vector<VectorItemE8<0x13cc70>>::max_size
// CI hash: 0x13cc70 ?max_size@?$vector@U?$VectorItemE8@$0BDMMHA@@@V?$allocator@U?$VectorItemE8@$0BDMMHA@@@@std@@@std@@QEBA_KXZ
// 0x13d010 std::vector<VectorItem58<0x13d010>>::max_size
// CI hash: 0x13d010 ?max_size@?$vector@U?$VectorItem58@$0BDNABA@@@V?$allocator@U?$VectorItem58@$0BDNABA@@@@std@@@std@@QEBA_KXZ
// 0x13d3d0 std::allocator_traits<std::allocator<VectorItemE8<0x13cc70>>>::max_size
// CI hash: 0x13d3d0 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItemE8@$0BDMMHA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItemE8@$0BDMMHA@@@@2@@Z
// 0x13d4d0 std::allocator_traits<std::allocator<VectorItem58<0x13d010>>>::max_size
// CI hash: 0x13d4d0 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem58@$0BDNABA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem58@$0BDNABA@@@@2@@Z
// 0x141770 std::vector<VectorItem<0x141770>>::empty
// CI hash: 0x141770 ?empty@?$vector@U?$VectorItem@$0BEBHHA@@@V?$allocator@U?$VectorItem@$0BEBHHA@@@@std@@@std@@QEBA_NXZ
// 0x142da0 std::vector<VectorItem<0x142da0>>::clear
// CI hash: 0x142da0 ?clear@?$vector@U?$VectorItem@$0BECNKA@@@V?$allocator@U?$VectorItem@$0BECNKA@@@@std@@@std@@QEAAXXZ
// 0x142e80 std::vector<VectorItem<0x142e80>>::empty
// CI hash: 0x142e80 ?empty@?$vector@U?$VectorItem@$0BECOIA@@@V?$allocator@U?$VectorItem@$0BECOIA@@@@std@@@std@@QEBA_NXZ
// Adapted bodies: none.
#include "VectorItem_12c3e0.h"

// noexcept: the compiler's header declares these members so, and an instantiation must repeat it.
template bool std::vector<VectorItem<0x12c3e0>>::empty() const noexcept;
template void std::vector<VectorItem<0x12c410>>::clear() noexcept;
template void std::vector<VectorItem<0x12de50>>::clear() noexcept;
template void std::vector<VectorItem<0x12ef00>>::clear() noexcept;
template std::size_t std::vector<VectorItem40<0x1313f0>>::size() const noexcept;
template std::size_t std::vector<VectorItem40<0x131880>>::capacity() const noexcept;
template std::size_t std::vector<VectorItem40<0x131ef0>>::max_size() const noexcept;
template bool std::vector<VectorItem<0x1340e0>>::empty() const noexcept;
template void std::vector<VectorItem<0x135a50>>::clear() noexcept;
template void std::vector<VectorItem<0x139f40>>::clear() noexcept;
template std::size_t std::vector<VectorItemE8<0x13cc70>>::max_size() const noexcept;
template std::size_t std::vector<VectorItem58<0x13d010>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItemE8<0x13cc70>>>::max_size(const std::allocator<VectorItemE8<0x13cc70>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem58<0x13d010>>>::max_size(const std::allocator<VectorItem58<0x13d010>>&) noexcept;
template bool std::vector<VectorItem<0x141770>>::empty() const noexcept;
template void std::vector<VectorItem<0x142da0>>::clear() noexcept;
template bool std::vector<VectorItem<0x142e80>>::empty() const noexcept;
