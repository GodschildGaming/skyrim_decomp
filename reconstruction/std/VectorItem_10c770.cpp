// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c770 std::vector<VectorItem<0x10c770>>::clear
// CI hash: 0x10c770 ?clear@?$vector@U?$VectorItem@$0BAMHHA@@@V?$allocator@U?$VectorItem@$0BAMHHA@@@@std@@@std@@QEAAXXZ
// 0x10d5a0 std::vector<VectorItem20<0x10d5a0>>::capacity
// CI hash: 0x10d5a0 ?capacity@?$vector@U?$VectorItem20@$0BANFKA@@@V?$allocator@U?$VectorItem20@$0BANFKA@@@@std@@@std@@QEBA_KXZ
// 0x10f0e0 std::vector<VectorItem20<0x10f0e0>>::max_size
// CI hash: 0x10f0e0 ?max_size@?$vector@U?$VectorItem20@$0BAPAOA@@@V?$allocator@U?$VectorItem20@$0BAPAOA@@@@std@@@std@@QEBA_KXZ
// 0x10f0f0 std::vector<VectorItem20<0x10f0f0>>::size
// CI hash: 0x10f0f0 ?size@?$vector@U?$VectorItem20@$0BAPAPA@@@V?$allocator@U?$VectorItem20@$0BAPAPA@@@@std@@@std@@QEBA_KXZ
// 0x10f1f0 std::allocator_traits<std::allocator<VectorItem20<0x10f0e0>>>::max_size
// CI hash: 0x10f1f0 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem20@$0BAPAOA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem20@$0BAPAOA@@@@2@@Z
// 0x113660 std::vector<VectorItem48<0x113660>>::max_size
// CI hash: 0x113660 ?max_size@?$vector@U?$VectorItem48@$0BBDGGA@@@V?$allocator@U?$VectorItem48@$0BBDGGA@@@@std@@@std@@QEBA_KXZ
// 0x113670 std::allocator_traits<std::allocator<VectorItem48<0x113660>>>::max_size
// CI hash: 0x113670 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem48@$0BBDGGA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem48@$0BBDGGA@@@@2@@Z
// 0x1169f0 std::vector<VectorItem48<0x1169f0>>::max_size
// CI hash: 0x1169f0 ?max_size@?$vector@U?$VectorItem48@$0BBGJPA@@@V?$allocator@U?$VectorItem48@$0BBGJPA@@@@std@@@std@@QEBA_KXZ
// 0x116a00 std::allocator_traits<std::allocator<VectorItem48<0x1169f0>>>::max_size
// CI hash: 0x116a00 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem48@$0BBGJPA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem48@$0BBGJPA@@@@2@@Z
// 0x117480 std::vector<VectorItem10<0x117480>>::size
// CI hash: 0x117480 ?size@?$vector@U?$VectorItem10@$0BBHEIA@@@V?$allocator@U?$VectorItem10@$0BBHEIA@@@@std@@@std@@QEBA_KXZ
// 0x117650 std::vector<VectorItem<0x117650>>::empty
// CI hash: 0x117650 ?empty@?$vector@U?$VectorItem@$0BBHGFA@@@V?$allocator@U?$VectorItem@$0BBHGFA@@@@std@@@std@@QEBA_NXZ
// 0x117840 std::vector<VectorItem10<0x117840>>::capacity
// CI hash: 0x117840 ?capacity@?$vector@U?$VectorItem10@$0BBHIEA@@@V?$allocator@U?$VectorItem10@$0BBHIEA@@@@std@@@std@@QEBA_KXZ
// 0x117fc0 std::vector<VectorItem10<0x117fc0>>::max_size
// CI hash: 0x117fc0 ?max_size@?$vector@U?$VectorItem10@$0BBHPMA@@@V?$allocator@U?$VectorItem10@$0BBHPMA@@@@std@@@std@@QEBA_KXZ
// 0x118190 std::allocator_traits<std::allocator<VectorItem10<0x117fc0>>>::max_size
// CI hash: 0x118190 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem10@$0BBHPMA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem10@$0BBHPMA@@@@2@@Z
// 0x11c860 std::vector<VectorItem<0x11c860>>::clear
// CI hash: 0x11c860 ?clear@?$vector@U?$VectorItem@$0BBMIGA@@@V?$allocator@U?$VectorItem@$0BBMIGA@@@@std@@@std@@QEAAXXZ
// 0x11cc30 std::vector<VectorItem<0x11cc30>>::clear
// CI hash: 0x11cc30 ?clear@?$vector@U?$VectorItem@$0BBMMDA@@@V?$allocator@U?$VectorItem@$0BBMMDA@@@@std@@@std@@QEAAXXZ
// 0x11ed60 std::vector<VectorItemF8<0x11ed60>>::max_size
// CI hash: 0x11ed60 ?max_size@?$vector@U?$VectorItemF8@$0BBONGA@@@V?$allocator@U?$VectorItemF8@$0BBONGA@@@@std@@@std@@QEBA_KXZ
// 0x11efa0 std::vector<VectorItem170<0x11efa0>>::max_size
// CI hash: 0x11efa0 ?max_size@?$vector@U?$VectorItem170@$0BBOPKA@@@V?$allocator@U?$VectorItem170@$0BBOPKA@@@@std@@@std@@QEBA_KXZ
// 0x11f110 std::allocator_traits<std::allocator<VectorItemF8<0x11ed60>>>::max_size
// CI hash: 0x11f110 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItemF8@$0BBONGA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItemF8@$0BBONGA@@@@2@@Z
// 0x11f130 std::allocator_traits<std::allocator<VectorItem170<0x11efa0>>>::max_size
// CI hash: 0x11f130 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem170@$0BBOPKA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem170@$0BBOPKA@@@@2@@Z
// 0x1264b0 std::vector<VectorItem48<0x1264b0>>::max_size
// CI hash: 0x1264b0 ?max_size@?$vector@U?$VectorItem48@$0BCGELA@@@V?$allocator@U?$VectorItem48@$0BCGELA@@@@std@@@std@@QEBA_KXZ
// 0x1264c0 std::allocator_traits<std::allocator<VectorItem48<0x1264b0>>>::max_size
// CI hash: 0x1264c0 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem48@$0BCGELA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem48@$0BCGELA@@@@2@@Z
// 0x129c80 std::vector<VectorItem30<0x129c80>>::max_size
// CI hash: 0x129c80 ?max_size@?$vector@U?$VectorItem30@$0BCJMIA@@@V?$allocator@U?$VectorItem30@$0BCJMIA@@@@std@@@std@@QEBA_KXZ
// 0x129c90 std::allocator_traits<std::allocator<VectorItem30<0x129c80>>>::max_size
// CI hash: 0x129c90 ?max_size@?$_Default_allocator_traits@V?$allocator@U?$VectorItem30@$0BCJMIA@@@@std@@@std@@SA_KAEBV?$allocator@U?$VectorItem30@$0BCJMIA@@@@2@@Z
// Adapted bodies: none.
#include "VectorItem_10c770.h"

// noexcept: the compiler's header declares these members so, and an instantiation must repeat it.
template void std::vector<VectorItem<0x10c770>>::clear() noexcept;
template std::size_t std::vector<VectorItem20<0x10d5a0>>::capacity() const noexcept;
template std::size_t std::vector<VectorItem20<0x10f0e0>>::max_size() const noexcept;
template std::size_t std::vector<VectorItem20<0x10f0f0>>::size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem20<0x10f0e0>>>::max_size(const std::allocator<VectorItem20<0x10f0e0>>&) noexcept;
template std::size_t std::vector<VectorItem48<0x113660>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem48<0x113660>>>::max_size(const std::allocator<VectorItem48<0x113660>>&) noexcept;
template std::size_t std::vector<VectorItem48<0x1169f0>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem48<0x1169f0>>>::max_size(const std::allocator<VectorItem48<0x1169f0>>&) noexcept;
template std::size_t std::vector<VectorItem10<0x117480>>::size() const noexcept;
template bool std::vector<VectorItem<0x117650>>::empty() const noexcept;
template std::size_t std::vector<VectorItem10<0x117840>>::capacity() const noexcept;
template std::size_t std::vector<VectorItem10<0x117fc0>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem10<0x117fc0>>>::max_size(const std::allocator<VectorItem10<0x117fc0>>&) noexcept;
template void std::vector<VectorItem<0x11c860>>::clear() noexcept;
template void std::vector<VectorItem<0x11cc30>>::clear() noexcept;
template std::size_t std::vector<VectorItemF8<0x11ed60>>::max_size() const noexcept;
template std::size_t std::vector<VectorItem170<0x11efa0>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItemF8<0x11ed60>>>::max_size(const std::allocator<VectorItemF8<0x11ed60>>&) noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem170<0x11efa0>>>::max_size(const std::allocator<VectorItem170<0x11efa0>>&) noexcept;
template std::size_t std::vector<VectorItem48<0x1264b0>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem48<0x1264b0>>>::max_size(const std::allocator<VectorItem48<0x1264b0>>&) noexcept;
template std::size_t std::vector<VectorItem30<0x129c80>>::max_size() const noexcept;
template std::size_t std::_Default_allocator_traits<std::allocator<VectorItem30<0x129c80>>>::max_size(const std::allocator<VectorItem30<0x129c80>>&) noexcept;
