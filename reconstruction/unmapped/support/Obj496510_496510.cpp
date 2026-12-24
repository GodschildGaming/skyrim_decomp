// Source exposure: mixed (community headers; repo unit BSPointerHandleManagerInterface; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle table types come from the repo header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x496510 Obj496510::Function496510
// CI hash: 0x496510 ?Function496510@Obj496510@@QEAAXAEBI@Z
// Adapted bodies: none
#include "Obj496510_496510.h"

// Stores the handle and marks it present, if it is still live.
void Obj496510::Function496510(const std::uint32_t& handle)
{
    const std::uint32_t value = handle;
    if (IsLiveHandle(value)) {
        unk18 = value;
        unk20 = true;
    }
}
