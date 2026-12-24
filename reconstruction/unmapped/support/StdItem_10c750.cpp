// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c750 std::vector<StdItem<0x10c750>>::end
// CI hash: 0x10c750 ?end@?$vector@U?$StdItem@$0BAMHFA@@@V?$allocator@U?$StdItem@$0BAMHFA@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BAMHFA@@@@std@@@std@@@2@XZ
// 0x10c850 std::vector<StdItem<0x10c850>>::end
// CI hash: 0x10c850 ?end@?$vector@U?$StdItem@$0BAMIFA@@@V?$allocator@U?$StdItem@$0BAMIFA@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BAMIFA@@@@std@@@std@@@2@XZ
// 0x10c860 std::vector<StdItem<0x10c860>>::end
// CI hash: 0x10c860 ?end@?$vector@U?$StdItem@$0BAMIGA@@@V?$allocator@U?$StdItem@$0BAMIGA@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BAMIGA@@@@std@@@std@@@2@XZ
// 0x11cc10 std::vector<StdItem<0x11cc10>>::end
// CI hash: 0x11cc10 ?end@?$vector@U?$StdItem@$0BBMMBA@@@V?$allocator@U?$StdItem@$0BBMMBA@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BBMMBA@@@@std@@@std@@@2@XZ
// 0x1213c0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1213c0>>>>::operator+
// CI hash: 0x1213c0 ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCBDMA@@@@std@@@std@@@std@@QEBA?AV01@_J@Z
// 0x121770 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x121770>>>>::operator+=
// CI hash: 0x121770 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCBHHA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x1219f0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1219f0>>>>::operator+=
// CI hash: 0x1219f0 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCBJPA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x12c3f0 std::vector<StdItem<0x12c3f0>>::end
// CI hash: 0x12c3f0 ?end@?$vector@U?$StdItem@$0BCMDPA@@@V?$allocator@U?$StdItem@$0BCMDPA@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCMDPA@@@@std@@@std@@@2@XZ
// 0x12ed20 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12ed20>>>>::operator+
// CI hash: 0x12ed20 ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCONCA@@@@std@@@std@@@std@@QEBA?AV01@_J@Z
// 0x12eec0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12eec0>>>>::operator+
// CI hash: 0x12eec0 ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem4@$0BCOOMA@@@@std@@@std@@@std@@QEBA?AV01@_J@Z
// 0x12eee0 std::vector<StdItem4<0x12eee0>>::size
// CI hash: 0x12eee0 ?size@?$vector@U?$StdItem4@$0BCOOOA@@@V?$allocator@U?$StdItem4@$0BCOOOA@@@@std@@@std@@QEBA_KXZ
// 0x12f190 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12f190>>>>::operator+=
// CI hash: 0x12f190 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCPBJA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x12f2b0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12f2b0>>>>::operator+=
// CI hash: 0x12f2b0 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem4@$0BCPCLA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x12f4e0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12f4e0>>>>::operator+=
// CI hash: 0x12f4e0 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BCPEOA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x12f5d0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12f5d0>>>>::operator+=
// CI hash: 0x12f5d0 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem4@$0BCPFNA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x12f620 std::vector<StdItem4<0x12f620>>::capacity
// CI hash: 0x12f620 ?capacity@?$vector@U?$StdItem4@$0BCPGCA@@@V?$allocator@U?$StdItem4@$0BCPGCA@@@@std@@@std@@QEBA_KXZ
// 0x1340b0 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1340b0>>>>::operator+
// CI hash: 0x1340b0 ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BDEALA@@@@std@@@std@@@std@@QEBA?AV01@_J@Z
// 0x134300 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x134300>>>>::operator+=
// CI hash: 0x134300 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BDEDAA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x134450 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x134450>>>>::operator+=
// CI hash: 0x134450 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BDEEFA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x135a40 std::vector<StdItem4<0x135a40>>::size
// CI hash: 0x135a40 ?size@?$vector@U?$StdItem4@$0BDFKEA@@@V?$allocator@U?$StdItem4@$0BDFKEA@@@@std@@@std@@QEBA_KXZ
// 0x135ec0 std::vector<StdItem4<0x135ec0>>::capacity
// CI hash: 0x135ec0 ?capacity@?$vector@U?$StdItem4@$0BDFOMA@@@V?$allocator@U?$StdItem4@$0BDFOMA@@@@std@@@std@@QEBA_KXZ
// 0x140900 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140900>>>>::operator+
// CI hash: 0x140900 ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BEAJAA@@@@std@@@std@@@std@@QEBA?AV01@_J@Z
// 0x140a60 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140a60>>>>::operator+=
// CI hash: 0x140a60 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BEAKGA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x140b80 std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140b80>>>>::operator+=
// CI hash: 0x140b80 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BEALIA@@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// 0x141780 std::vector<StdItem<0x141780>>::end
// CI hash: 0x141780 ?end@?$vector@U?$StdItem@$0BEBHIA@@@V?$allocator@U?$StdItem@$0BEBHIA@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$StdItem@$0BEBHIA@@@@std@@@std@@@2@XZ
// Adapted bodies: none.
#include "StdItem_10c750.h"

// Parts of std::vector and its allocator for different element types.
template std::vector<StdItem<0x10c750>>::iterator std::vector<StdItem<0x10c750>>::end() noexcept;
template std::vector<StdItem<0x10c850>>::iterator std::vector<StdItem<0x10c850>>::end() noexcept;
template std::vector<StdItem<0x10c860>>::iterator std::vector<StdItem<0x10c860>>::end() noexcept;
template std::vector<StdItem<0x11cc10>>::iterator std::vector<StdItem<0x11cc10>>::end() noexcept;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1213c0>>>> std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1213c0>>>>::operator+(std::ptrdiff_t) const;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x121770>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x121770>>>>::operator+=(std::ptrdiff_t);
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1219f0>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1219f0>>>>::operator+=(std::ptrdiff_t);
template std::vector<StdItem<0x12c3f0>>::iterator std::vector<StdItem<0x12c3f0>>::end() noexcept;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12ed20>>>> std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12ed20>>>>::operator+(std::ptrdiff_t) const;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12eec0>>>> std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12eec0>>>>::operator+(std::ptrdiff_t) const;
template std::size_t std::vector<StdItem4<0x12eee0>>::size() const noexcept;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12f190>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12f190>>>>::operator+=(std::ptrdiff_t);
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12f2b0>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12f2b0>>>>::operator+=(std::ptrdiff_t);
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12f4e0>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x12f4e0>>>>::operator+=(std::ptrdiff_t);
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12f5d0>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem4<0x12f5d0>>>>::operator+=(std::ptrdiff_t);
template std::size_t std::vector<StdItem4<0x12f620>>::capacity() const noexcept;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1340b0>>>> std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x1340b0>>>>::operator+(std::ptrdiff_t) const;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x134300>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x134300>>>>::operator+=(std::ptrdiff_t);
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x134450>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x134450>>>>::operator+=(std::ptrdiff_t);
template std::size_t std::vector<StdItem4<0x135a40>>::size() const noexcept;
template std::size_t std::vector<StdItem4<0x135ec0>>::capacity() const noexcept;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140900>>>> std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140900>>>>::operator+(std::ptrdiff_t) const;
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140a60>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140a60>>>>::operator+=(std::ptrdiff_t);
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140b80>>>>& std::_Vector_iterator<std::_Vector_val<std::_Simple_types<StdItem<0x140b80>>>>::operator+=(std::ptrdiff_t);
template std::vector<StdItem<0x141780>>::iterator std::vector<StdItem<0x141780>>::end() noexcept;
