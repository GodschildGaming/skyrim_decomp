// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x127af60 InlineVector127af60::Add
// CI hash: 0x127af60 ??$Add@UElement1273a30@@@?$InlineVector127af60@UElement1273a30@@$08@@QEAAX$$QEAUElement1273a30@@@Z
// 0x1285c00 InlineVector127af60::Add
// CI hash: 0x1285c00 ??$Add@AEBUElement1285760@@@?$InlineVector127af60@UElement1285760@@$03@@QEAAXAEBUElement1285760@@@Z
// 0x12b9310 InlineVector127af60::Add
// CI hash: 0x12b9310 ??$Add@AEBUElement12b9190@@@?$InlineVector127af60@UElement12b9190@@$03@@QEAAXAEBUElement12b9190@@@Z
// 0x13013c0 InlineVector127af60::Add
// CI hash: 0x13013c0 ??$Add@AEBUElement1301280@@@?$InlineVector127af60@UElement1301280@@$05@@QEAAXAEBUElement1301280@@@Z
// 0x13ac1c0 InlineVector127af60::Add
// CI hash: 0x13ac1c0 ??$Add@AEBUElement13ac0b0@@@?$InlineVector127af60@UElement13ac0b0@@$04@@QEAAXAEBUElement13ac0b0@@@Z
// 0x13e2570 InlineVector127af60::Add
// CI hash: 0x13e2570 ??$Add@AEBUElement13e2410@@@?$InlineVector127af60@UElement13e2410@@$0CA@@@QEAAXAEBUElement13e2410@@@Z
// 0x1420c00 InlineVector127af60::Add
// CI hash: 0x1420c00 ??$Add@AEBUElement1420ac0@@@?$InlineVector127af60@UElement1420ac0@@$06@@QEAAXAEBUElement1420ac0@@@Z
// 0x147ca10 InlineVector127af60::Add
// CI hash: 0x147ca10 ??$Add@AEBUElement13e2410@@@?$InlineVector127af60@UElement13e2410@@$06@@QEAAXAEBUElement13e2410@@@Z
// 0x12f0e80 InlineVector127af60::Resize
// CI hash: 0x12f0e80 ?Resize@?$InlineVector127af60@E$0BA@@@QEAAX_K@Z
// 0x1344500 InlineVector127af60::Resize
// CI hash: 0x1344500 ?Resize@?$InlineVector127af60@E$0BPKA@@@QEAAX_K@Z
// 0x13ac8e0 InlineVector127af60::Resize
// CI hash: 0x13ac8e0 ?Resize@?$InlineVector127af60@E$0DOI@@@QEAAX_K@Z
// 0x1420eb0 InlineVector127af60::Resize
// CI hash: 0x1420eb0 ?Resize@?$InlineVector127af60@E$0CAA@@@QEAAX_K@Z
// 0x1422750 InlineVector127af60::Resize
// CI hash: 0x1422750 ?Resize@?$InlineVector127af60@E$0CAAA@@@QEAAX_K@Z
// 0x146e500 InlineVector127af60::Resize
// CI hash: 0x146e500 ?Resize@?$InlineVector127af60@E$0BAAA@@@QEAAX_K@Z
// Adapted bodies: none.
#include "InlineVector127af60.h"

// One copy for each element type and capacity.
template void InlineVector127af60<Element1273a30, 9>::Add(Element1273a30&&);
template void InlineVector127af60<Element1285760, 4>::Add(const Element1285760&);
template void InlineVector127af60<Element12b9190, 4>::Add(const Element12b9190&);
template void InlineVector127af60<Element1301280, 6>::Add(const Element1301280&);
template void InlineVector127af60<Element13ac0b0, 5>::Add(const Element13ac0b0&);
template void InlineVector127af60<Element13e2410, 32>::Add(const Element13e2410&);
template void InlineVector127af60<Element1420ac0, 7>::Add(const Element1420ac0&);
template void InlineVector127af60<Element13e2410, 7>::Add(const Element13e2410&);
template void InlineVector127af60<unsigned char, 0x10>::Resize(std::size_t);
template void InlineVector127af60<unsigned char, 0x1fa0>::Resize(std::size_t);
template void InlineVector127af60<unsigned char, 0x3e8>::Resize(std::size_t);
template void InlineVector127af60<unsigned char, 0x200>::Resize(std::size_t);
template void InlineVector127af60<unsigned char, 0x2000>::Resize(std::size_t);
template void InlineVector127af60<unsigned char, 0x1000>::Resize(std::size_t);
