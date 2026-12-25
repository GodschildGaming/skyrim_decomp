// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the twin named below; the fields come from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1596410 BSSystemMonitorMessageModelInfoSendPacket::ModelInfo::ModelInfo
// CI hash: 0x1596410 ??0ModelInfo@BSSystemMonitorMessageModelInfoSendPacket@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1596460 (reconstruction/unmapped/support/FreeFunction_1596460.cpp).
#include "BSSystemMonitorMessageModelInfoSendPacket_1596410.h"

#include <cstring>

// Starts with zero counters and an empty text buffer.
BSSystemMonitorMessageModelInfoSendPacket::ModelInfo::ModelInfo()
    : unk100(0)
    , unk108(0)
{
    unk110[0] = 0;
    unk110[1] = 0;
    unk110[2] = 0;
    unk128 = 0;
    std::memset(name, 0, sizeof(name));
}
