// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the compiler's standard vector with an allocator reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1273a30 vector::_Reallocate_exactly
// CI hash: 0x1273a30 ?_Reallocate_exactly@?$vector@UElement1273a30@@U?$HookAllocator12655f0@UElement1273a30@@@@@std@@AEAAX_K@Z
// 0x1285760 vector::_Reallocate_exactly
// CI hash: 0x1285760 ?_Reallocate_exactly@?$vector@UElement1285760@@U?$HookAllocator12655f0@UElement1285760@@@@@std@@AEAAX_K@Z
// 0x1285830 vector::_Reallocate_exactly
// CI hash: 0x1285830 ?_Reallocate_exactly@?$vector@UElement1285830@@U?$HookAllocator12655f0@UElement1285830@@@@@std@@AEAAX_K@Z
// 0x12b9190 vector::_Reallocate_exactly
// CI hash: 0x12b9190 ?_Reallocate_exactly@?$vector@UElement12b9190@@U?$HookAllocator12655f0@UElement12b9190@@@@@std@@AEAAX_K@Z
// 0x1301280 vector::_Reallocate_exactly
// CI hash: 0x1301280 ?_Reallocate_exactly@?$vector@UElement1301280@@U?$HookAllocator12655f0@UElement1301280@@@@@std@@AEAAX_K@Z
// 0x13a0260 vector::_Reallocate_exactly
// CI hash: 0x13a0260 ?_Reallocate_exactly@?$vector@UElement13a0260@@U?$HookAllocator12655f0@UElement13a0260@@@@@std@@AEAAX_K@Z
// 0x13ac0b0 vector::_Reallocate_exactly
// CI hash: 0x13ac0b0 ?_Reallocate_exactly@?$vector@UElement13ac0b0@@U?$HookAllocator12655f0@UElement13ac0b0@@@@@std@@AEAAX_K@Z
// 0x143b290 vector::_Reallocate_exactly
// CI hash: 0x143b290 ?_Reallocate_exactly@?$vector@UElement143b290@@U?$HookAllocator12655f0@UElement143b290@@@@@std@@AEAAX_K@Z
// 0x12655f0 vector::_Emplace_reallocate
// CI hash: 0x12655f0 ??$_Emplace_reallocate@AEBUElement1273a30@@@?$vector@UElement1273a30@@U?$HookAllocator12655f0@UElement1273a30@@@@@std@@QEAAPEAUElement1273a30@@PEAU2@AEBU2@@Z
// 0x1265960 vector::_Emplace_reallocate
// CI hash: 0x1265960 ??$_Emplace_reallocate@UElement1273a30@@@?$vector@UElement1273a30@@U?$HookAllocator12655f0@UElement1273a30@@@@@std@@QEAAPEAUElement1273a30@@PEAU2@$$QEAU2@@Z
// 0x1280980 vector::_Emplace_reallocate
// CI hash: 0x1280980 ??$_Emplace_reallocate@AEBUElement1285830@@@?$vector@UElement1285830@@U?$HookAllocator12655f0@UElement1285830@@@@@std@@QEAAPEAUElement1285830@@PEAU2@AEBU2@@Z
// 0x1280b30 vector::_Emplace_reallocate
// CI hash: 0x1280b30 ??$_Emplace_reallocate@AEBUElement1285760@@@?$vector@UElement1285760@@U?$HookAllocator12655f0@UElement1285760@@@@@std@@QEAAPEAUElement1285760@@PEAU2@AEBU2@@Z
// 0x1280ce0 vector::_Emplace_reallocate
// CI hash: 0x1280ce0 ??$_Emplace_reallocate@UElement1285830@@@?$vector@UElement1285830@@U?$HookAllocator12655f0@UElement1285830@@@@@std@@QEAAPEAUElement1285830@@PEAU2@$$QEAU2@@Z
// 0x12b8cf0 vector::_Emplace_reallocate
// CI hash: 0x12b8cf0 ??$_Emplace_reallocate@AEBUElement12b9190@@@?$vector@UElement12b9190@@U?$HookAllocator12655f0@UElement12b9190@@@@@std@@QEAAPEAUElement12b9190@@PEAU2@AEBU2@@Z
// 0x139ece0 vector::_Emplace_reallocate
// CI hash: 0x139ece0 ??$_Emplace_reallocate@AEBUElement13a0260@@@?$vector@UElement13a0260@@U?$HookAllocator12655f0@UElement13a0260@@@@@std@@QEAAPEAUElement13a0260@@PEAU2@AEBU2@@Z
// 0x1427440 vector::_Emplace_reallocate
// CI hash: 0x1427440 ??$_Emplace_reallocate@AEBUElement1427440@@@?$vector@UElement1427440@@U?$HookAllocator12655f0@UElement1427440@@@@@std@@QEAAPEAUElement1427440@@PEAU2@AEBU2@@Z
// 0x14275f0 vector::_Emplace_reallocate
// CI hash: 0x14275f0 ??$_Emplace_reallocate@UElement1427440@@@?$vector@UElement1427440@@U?$HookAllocator12655f0@UElement1427440@@@@@std@@QEAAPEAUElement1427440@@PEAU2@$$QEAU2@@Z
// 0x1439ea0 vector::_Emplace_reallocate
// CI hash: 0x1439ea0 ??$_Emplace_reallocate@AEBUElement143b290@@@?$vector@UElement143b290@@U?$HookAllocator12655f0@UElement143b290@@@@@std@@QEAAPEAUElement143b290@@PEAU2@AEBU2@@Z
// 0x13180a0 vector::_Emplace_reallocate
// CI hash: 0x13180a0 ??$_Emplace_reallocate@AEBUElement13180a0@@@?$vector@UElement13180a0@@U?$HookAllocator12655f0@UElement13180a0@@@@@std@@QEAAPEAUElement13180a0@@PEAU2@AEBU2@@Z
// 0x1318250 vector::_Emplace_reallocate
// CI hash: 0x1318250 ??$_Emplace_reallocate@UElement13180a0@@@?$vector@UElement13180a0@@U?$HookAllocator12655f0@UElement13180a0@@@@@std@@QEAAPEAUElement13180a0@@PEAU2@$$QEAU2@@Z
// 0x1344c50 vector::_Emplace_reallocate
// CI hash: 0x1344c50 ??$_Emplace_reallocate@AEBUElement1344c50@@@?$vector@UElement1344c50@@U?$HookAllocator12655f0@UElement1344c50@@@@@std@@QEAAPEAUElement1344c50@@PEAU2@AEBU2@@Z
// 0x1427290 vector::_Emplace_reallocate
// CI hash: 0x1427290 ??$_Emplace_reallocate@UElement1344c50@@@?$vector@UElement1344c50@@U?$HookAllocator12655f0@UElement1344c50@@@@@std@@QEAAPEAUElement1344c50@@PEAU2@$$QEAU2@@Z
// Adapted bodies: none.
#include "HookAllocator12655f0.h"

// The move to a block of a given size, and the insertion of a copied or a moved element that needs a larger block.
template void std::vector<Element1273a30, HookAllocator12655f0<Element1273a30>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element1285760, HookAllocator12655f0<Element1285760>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element1285830, HookAllocator12655f0<Element1285830>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element12b9190, HookAllocator12655f0<Element12b9190>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element1301280, HookAllocator12655f0<Element1301280>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element13a0260, HookAllocator12655f0<Element13a0260>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element13ac0b0, HookAllocator12655f0<Element13ac0b0>>::_Reallocate_exactly(std::size_t);
template void std::vector<Element143b290, HookAllocator12655f0<Element143b290>>::_Reallocate_exactly(std::size_t);
template Element1273a30* std::vector<Element1273a30, HookAllocator12655f0<Element1273a30>>::_Emplace_reallocate<const Element1273a30&>(Element1273a30*, const Element1273a30&);
template Element1273a30* std::vector<Element1273a30, HookAllocator12655f0<Element1273a30>>::_Emplace_reallocate<Element1273a30>(Element1273a30*, Element1273a30&&);
template Element1285830* std::vector<Element1285830, HookAllocator12655f0<Element1285830>>::_Emplace_reallocate<const Element1285830&>(Element1285830*, const Element1285830&);
template Element1285760* std::vector<Element1285760, HookAllocator12655f0<Element1285760>>::_Emplace_reallocate<const Element1285760&>(Element1285760*, const Element1285760&);
template Element1285830* std::vector<Element1285830, HookAllocator12655f0<Element1285830>>::_Emplace_reallocate<Element1285830>(Element1285830*, Element1285830&&);
template Element12b9190* std::vector<Element12b9190, HookAllocator12655f0<Element12b9190>>::_Emplace_reallocate<const Element12b9190&>(Element12b9190*, const Element12b9190&);
template Element13a0260* std::vector<Element13a0260, HookAllocator12655f0<Element13a0260>>::_Emplace_reallocate<const Element13a0260&>(Element13a0260*, const Element13a0260&);
template Element1427440* std::vector<Element1427440, HookAllocator12655f0<Element1427440>>::_Emplace_reallocate<const Element1427440&>(Element1427440*, const Element1427440&);
template Element1427440* std::vector<Element1427440, HookAllocator12655f0<Element1427440>>::_Emplace_reallocate<Element1427440>(Element1427440*, Element1427440&&);
template Element143b290* std::vector<Element143b290, HookAllocator12655f0<Element143b290>>::_Emplace_reallocate<const Element143b290&>(Element143b290*, const Element143b290&);

// Four-byte elements.
template Element13180a0* std::vector<Element13180a0, HookAllocator12655f0<Element13180a0>>::_Emplace_reallocate<const Element13180a0&>(Element13180a0*, const Element13180a0&);
template Element13180a0* std::vector<Element13180a0, HookAllocator12655f0<Element13180a0>>::_Emplace_reallocate<Element13180a0>(Element13180a0*, Element13180a0&&);
template Element1344c50* std::vector<Element1344c50, HookAllocator12655f0<Element1344c50>>::_Emplace_reallocate<const Element1344c50&>(Element1344c50*, const Element1344c50&);
template Element1344c50* std::vector<Element1344c50, HookAllocator12655f0<Element1344c50>>::_Emplace_reallocate<Element1344c50>(Element1344c50*, Element1344c50&&);
