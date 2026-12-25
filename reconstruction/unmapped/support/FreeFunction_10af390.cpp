// Source exposure: mixed (project stream declarations; the pinned image listing).
// Code origin: adapted from matched repository exemplar 0x105ba80 (reconstruction/unmapped/support/FreeFunction_105ba80.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function10af390 from matched repository exemplar 0x105ba80 (reconstruction/unmapped/support/FreeFunction_105ba80.cpp).
// 0x10af390 Function10af390
// CI hash: 0x10af390 ?Function10af390@@YAXAEAVNiStream@@AEAUProperties10af390@@@Z
#include "FreeFunction_10af390.h"

// Reads past three four-byte values that are stored in the file but not kept.
void Function10af390(NiStream& a_stream, Properties10af390&)
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
    a_stream.iStr->ReadValue(first);
    a_stream.iStr->ReadValue(second);
    a_stream.iStr->ReadValue(third);
}
