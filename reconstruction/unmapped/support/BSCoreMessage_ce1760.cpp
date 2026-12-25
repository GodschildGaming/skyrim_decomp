// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged twin bscore/RefHolder2ef5f0.cpp (0x9f1dc0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce1760 BSCoreMessage::GetCurrent
// CI hash: 0xce1760 ?GetCurrent@BSCoreMessage@@SAPEAV1@XZ
// Adapted bodies: the function-local object and its getter, from the twin 0x9f1dc0 (reconstruction/bscore/RefHolder2ef5f0.cpp).
#include "BSCoreMessage_ce1760.h"

// Returns the object that was set, or the default one when none was set.
BSCoreMessage* BSCoreMessage::GetCurrent()
{
    if (s_current) {
        return s_current;
    }
    static BSCoreMessage instance;
    return &instance;
}
