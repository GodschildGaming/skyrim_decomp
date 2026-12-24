// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f6690 AIProcess::Function6f6690
// CI hash: 0x6f6690 ?Function6f6690@AIProcess@@QEAAX_NAEBUNiPoint3@@@Z
// Adapted bodies: none.
// a_left, a_point: GUESS(low); parameter names
#include "AIProcess_6f6690.h"

// Stores the last position of the left or the right weapon.
void AIProcess::Function6f6690(bool a_left, const NiPoint3& a_point)
{
    if (high) {
        if (a_left) {
            high->leftWeaponLastPos = a_point;
        } else {
            high->rightWeaponLastPos = a_point;
        }
    }
}
