// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; fo4-private through the merged unit of 0x145af0).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1457e0 AlchemyItem_1457e0::AlchemyItem_1457e0
// CI hash: 0x1457e0 ??0AlchemyItem_1457e0@@QEAA@XZ
// Adapted bodies: InitializeData in the header, from the merged AlchemyItem::InitializeData of 0x145af0 (skyrim_shared/magic/AlchemyItem_145af0.cpp)
#include "AlchemyItem_1457e0.h"

namespace
{
    // The form type of an alchemy item.
    constexpr std::uint8_t kAlchemyItem = 0x2E;
}

// Sets the form type and the start values of the item's own data.
AlchemyItem_1457e0::AlchemyItem_1457e0()
{
    formType = kAlchemyItem;
    InitializeData();
}
