// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiations; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c780 std::vector<PointedItem<0x10c780>*>::push_back
// CI hash: 0x10c780 ?push_back@?$vector@PEAU?$PointedItem@$0BAMHIA@@@V?$allocator@PEAU?$PointedItem@$0BAMHIA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BAMHIA@@@@Z
// 0x10c7a0 std::vector<PointedItem<0x10c780>*>::emplace_back
// CI hash: 0x10c7a0 ??$emplace_back@AEBQEAU?$PointedItem@$0BAMHIA@@@@?$vector@PEAU?$PointedItem@$0BAMHIA@@@V?$allocator@PEAU?$PointedItem@$0BAMHIA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BAMHIA@@@@Z
// 0x113cf0 std::vector<PointedItem<0x113cf0>*>::push_back
// CI hash: 0x113cf0 ?push_back@?$vector@PEAU?$PointedItem@$0BBDMPA@@@V?$allocator@PEAU?$PointedItem@$0BBDMPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBDMPA@@@@Z
// 0x113d10 std::vector<PointedItem<0x113cf0>*>::emplace_back
// CI hash: 0x113d10 ??$emplace_back@AEBQEAU?$PointedItem@$0BBDMPA@@@@?$vector@PEAU?$PointedItem@$0BBDMPA@@@V?$allocator@PEAU?$PointedItem@$0BBDMPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBDMPA@@@@Z
// 0x116b60 std::vector<PointedItem<0x116b60>*>::push_back
// CI hash: 0x116b60 ?push_back@?$vector@PEAU?$PointedItem@$0BBGLGA@@@V?$allocator@PEAU?$PointedItem@$0BBGLGA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBGLGA@@@@Z
// 0x116b80 std::vector<PointedItem<0x116b60>*>::emplace_back
// CI hash: 0x116b80 ??$emplace_back@AEBQEAU?$PointedItem@$0BBGLGA@@@@?$vector@PEAU?$PointedItem@$0BBGLGA@@@V?$allocator@PEAU?$PointedItem@$0BBGLGA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBGLGA@@@@Z
// 0x117660 std::vector<PointedItem<0x117660>*>::push_back
// CI hash: 0x117660 ?push_back@?$vector@PEAU?$PointedItem@$0BBHGGA@@@V?$allocator@PEAU?$PointedItem@$0BBHGGA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBHGGA@@@@Z
// 0x117680 std::vector<PointedItem<0x117660>*>::emplace_back
// CI hash: 0x117680 ??$emplace_back@AEBQEAU?$PointedItem@$0BBHGGA@@@@?$vector@PEAU?$PointedItem@$0BBHGGA@@@V?$allocator@PEAU?$PointedItem@$0BBHGGA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBHGGA@@@@Z
// 0x119b10 std::vector<PointedItem<0x119b10>*>::push_back
// CI hash: 0x119b10 ?push_back@?$vector@PEAU?$PointedItem@$0BBJLBA@@@V?$allocator@PEAU?$PointedItem@$0BBJLBA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBJLBA@@@@Z
// 0x119b30 std::vector<PointedItem<0x119b10>*>::emplace_back
// CI hash: 0x119b30 ??$emplace_back@AEBQEAU?$PointedItem@$0BBJLBA@@@@?$vector@PEAU?$PointedItem@$0BBJLBA@@@V?$allocator@PEAU?$PointedItem@$0BBJLBA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBJLBA@@@@Z
// 0x11c7f0 std::vector<PointedItem<0x11c7f0>*>::push_back
// CI hash: 0x11c7f0 ?push_back@?$vector@PEAU?$PointedItem@$0BBMHPA@@@V?$allocator@PEAU?$PointedItem@$0BBMHPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBMHPA@@@@Z
// 0x11c810 std::vector<PointedItem<0x11c7f0>*>::emplace_back
// CI hash: 0x11c810 ??$emplace_back@AEBQEAU?$PointedItem@$0BBMHPA@@@@?$vector@PEAU?$PointedItem@$0BBMHPA@@@V?$allocator@PEAU?$PointedItem@$0BBMHPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBMHPA@@@@Z
// 0x11c870 std::vector<PointedItem<0x11c870>*>::push_back
// CI hash: 0x11c870 ?push_back@?$vector@PEAU?$PointedItem@$0BBMIHA@@@V?$allocator@PEAU?$PointedItem@$0BBMIHA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBMIHA@@@@Z
// 0x11c890 std::vector<PointedItem<0x11c870>*>::emplace_back
// CI hash: 0x11c890 ??$emplace_back@AEBQEAU?$PointedItem@$0BBMIHA@@@@?$vector@PEAU?$PointedItem@$0BBMIHA@@@V?$allocator@PEAU?$PointedItem@$0BBMIHA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BBMIHA@@@@Z
// 0x12c510 std::vector<PointedItem<0x12c510>*>::push_back
// CI hash: 0x12c510 ?push_back@?$vector@PEAU?$PointedItem@$0BCMFBA@@@V?$allocator@PEAU?$PointedItem@$0BCMFBA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BCMFBA@@@@Z
// 0x12c530 std::vector<PointedItem<0x12c510>*>::emplace_back
// CI hash: 0x12c530 ??$emplace_back@AEBQEAU?$PointedItem@$0BCMFBA@@@@?$vector@PEAU?$PointedItem@$0BCMFBA@@@V?$allocator@PEAU?$PointedItem@$0BCMFBA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BCMFBA@@@@Z
// 0x12ec50 std::vector<PointedItem<0x12ec50>*>::push_back
// CI hash: 0x12ec50 ?push_back@?$vector@PEAU?$PointedItem@$0BCOMFA@@@V?$allocator@PEAU?$PointedItem@$0BCOMFA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BCOMFA@@@@Z
// 0x12ec70 std::vector<PointedItem<0x12ec50>*>::emplace_back
// CI hash: 0x12ec70 ??$emplace_back@AEBQEAU?$PointedItem@$0BCOMFA@@@@?$vector@PEAU?$PointedItem@$0BCOMFA@@@V?$allocator@PEAU?$PointedItem@$0BCOMFA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BCOMFA@@@@Z
// 0x12edf0 std::vector<PointedItem<0x12edf0>*>::push_back
// CI hash: 0x12edf0 ?push_back@?$vector@PEAU?$PointedItem@$0BCONPA@@@V?$allocator@PEAU?$PointedItem@$0BCONPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BCONPA@@@@Z
// 0x12ee10 std::vector<PointedItem<0x12edf0>*>::emplace_back
// CI hash: 0x12ee10 ??$emplace_back@AEBQEAU?$PointedItem@$0BCONPA@@@@?$vector@PEAU?$PointedItem@$0BCONPA@@@V?$allocator@PEAU?$PointedItem@$0BCONPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BCONPA@@@@Z
// 0x1341f0 std::vector<PointedItem<0x1341f0>*>::push_back
// CI hash: 0x1341f0 ?push_back@?$vector@PEAU?$PointedItem@$0BDEBPA@@@V?$allocator@PEAU?$PointedItem@$0BDEBPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BDEBPA@@@@Z
// 0x134210 std::vector<PointedItem<0x1341f0>*>::emplace_back
// CI hash: 0x134210 ??$emplace_back@AEBQEAU?$PointedItem@$0BDEBPA@@@@?$vector@PEAU?$PointedItem@$0BDEBPA@@@V?$allocator@PEAU?$PointedItem@$0BDEBPA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BDEBPA@@@@Z
// 0x134ce0 std::vector<PointedItem<0x134ce0>*>::push_back
// CI hash: 0x134ce0 ?push_back@?$vector@PEAU?$PointedItem@$0BDEMOA@@@V?$allocator@PEAU?$PointedItem@$0BDEMOA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BDEMOA@@@@Z
// 0x134d00 std::vector<PointedItem<0x134ce0>*>::emplace_back
// CI hash: 0x134d00 ??$emplace_back@AEBQEAU?$PointedItem@$0BDEMOA@@@@?$vector@PEAU?$PointedItem@$0BDEMOA@@@V?$allocator@PEAU?$PointedItem@$0BDEMOA@@@@std@@@std@@QEAAXAEBQEAU?$PointedItem@$0BDEMOA@@@@Z
// Adapted bodies: none.
#include "VectorItem_10c780.h"

template void std::vector<PointedItem<0x10c780>*>::push_back(PointedItem<0x10c780>* const&);
template decltype(auto) std::vector<PointedItem<0x10c780>*>::emplace_back(PointedItem<0x10c780>* const&);
template void std::vector<PointedItem<0x113cf0>*>::push_back(PointedItem<0x113cf0>* const&);
template decltype(auto) std::vector<PointedItem<0x113cf0>*>::emplace_back(PointedItem<0x113cf0>* const&);
template void std::vector<PointedItem<0x116b60>*>::push_back(PointedItem<0x116b60>* const&);
template decltype(auto) std::vector<PointedItem<0x116b60>*>::emplace_back(PointedItem<0x116b60>* const&);
template void std::vector<PointedItem<0x117660>*>::push_back(PointedItem<0x117660>* const&);
template decltype(auto) std::vector<PointedItem<0x117660>*>::emplace_back(PointedItem<0x117660>* const&);
template void std::vector<PointedItem<0x119b10>*>::push_back(PointedItem<0x119b10>* const&);
template decltype(auto) std::vector<PointedItem<0x119b10>*>::emplace_back(PointedItem<0x119b10>* const&);
template void std::vector<PointedItem<0x11c7f0>*>::push_back(PointedItem<0x11c7f0>* const&);
template decltype(auto) std::vector<PointedItem<0x11c7f0>*>::emplace_back(PointedItem<0x11c7f0>* const&);
template void std::vector<PointedItem<0x11c870>*>::push_back(PointedItem<0x11c870>* const&);
template decltype(auto) std::vector<PointedItem<0x11c870>*>::emplace_back(PointedItem<0x11c870>* const&);
template void std::vector<PointedItem<0x12c510>*>::push_back(PointedItem<0x12c510>* const&);
template decltype(auto) std::vector<PointedItem<0x12c510>*>::emplace_back(PointedItem<0x12c510>* const&);
template void std::vector<PointedItem<0x12ec50>*>::push_back(PointedItem<0x12ec50>* const&);
template decltype(auto) std::vector<PointedItem<0x12ec50>*>::emplace_back(PointedItem<0x12ec50>* const&);
template void std::vector<PointedItem<0x12edf0>*>::push_back(PointedItem<0x12edf0>* const&);
template decltype(auto) std::vector<PointedItem<0x12edf0>*>::emplace_back(PointedItem<0x12edf0>* const&);
template void std::vector<PointedItem<0x1341f0>*>::push_back(PointedItem<0x1341f0>* const&);
template decltype(auto) std::vector<PointedItem<0x1341f0>*>::emplace_back(PointedItem<0x1341f0>* const&);
template void std::vector<PointedItem<0x134ce0>*>::push_back(PointedItem<0x134ce0>* const&);
template decltype(auto) std::vector<PointedItem<0x134ce0>*>::emplace_back(PointedItem<0x134ce0>* const&);
