// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1584cc0 (unmapped/leaves/Unk1584cc0_1584cc0.cpp); the class and the member are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156aaa0 NiMemStream_156aaa0::SetReleased
// CI hash: 0x156aaa0 ?SetReleased@NiMemStream_156aaa0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1584cc0 (unmapped/leaves/Unk1584cc0_1584cc0.cpp)
#include "NiMemStream_156aaa0.h"

// Stores the flag that NiMemStream::ReleaseBuffer at 0x156aa90 sets.
void NiMemStream_156aaa0::SetReleased(bool a_released)
{
    released = a_released;
}
