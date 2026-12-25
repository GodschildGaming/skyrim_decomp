// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x8fa4a0 ?Function8fa4a0@PlayerCamera_8fa4a0@@QEAAXI@Z
// 0x8fa4a0 PlayerCamera::Function8fa4a0
// Adapted bodies: none
#include "PlayerCamera_8fa4a0.h"

// Replaces the helper by a new one made from the given value and a global setting.
void PlayerCamera_8fa4a0::Function8fa4a0(std::uint32_t a_kind)
{
    delete helper120;
    helper120 = nullptr;
    helper120 = new CameraHelper8fa4a0(g_float20ba420, a_kind);
}
