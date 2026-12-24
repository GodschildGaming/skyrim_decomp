// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x4d5430 Owner4d5430::Describe4d5430
// Adapted bodies: none.
// CI hash: 0x4d5430 ?Describe4d5430@Owner4d5430@@QEAAXPEAXPEAVLogSink4d5430@@@Z
#include "Owner4d5430_4d5430.h"

namespace
{
    constexpr std::int32_t kPrintFlag = 1;
}

// For the six known kinds, passes the sink a flag of 1, the text of that kind and the identifier of the
// object reached through target; for any other kind it does nothing.
void Owner4d5430::Describe4d5430(void* a_context, LogSink4d5430* a_sink)
{
    const char* text;
    switch (kind) {
    case kKindAddObstacle:
        text = g_textAddObstacle4d5430;
        break;
    case kKindAddObstacleForUpdate:
        text = g_textAddObstacleForUpdate4d5430;
        break;
    case kKindRemoveObstacle:
        text = g_textRemoveObstacle4d5430;
        break;
    case kKindRemoveObstacleForUpdate:
        text = g_textRemoveObstacleForUpdate4d5430;
        break;
    case kKindAddDoor:
        text = g_textAddDoor4d5430;
        break;
    case kKindRemoveDoor:
        text = g_textRemoveDoor4d5430;
        break;
    default:
        return;
    }
    a_sink->Print(a_context, kPrintFlag, text, target->object->id);
}
