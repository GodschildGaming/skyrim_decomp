// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member copies adapted from the merged twin unmapped/support/Obj1530940.cpp; the rest original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8653e0 Message8653e0::ctor
// CI hash: 0x8653e0 ??0Message8653e0@@QEAA@AEBUData8653e0@@AEBUPoint8653e0@@@Z
// Adapted bodies: the member copies, from the twin 0x1530940 (reconstruction/unmapped/support/Obj1530940.cpp)
#include "Message8653e0_8653e0.h"

// Marks the message with its type and copies the data and the point into it.
Message8653e0::Message8653e0(const Data8653e0& a_data, const Point8653e0& a_point) :
    type(g_type32049b4)
{
    data.unk00 = a_data.unk00;
    data.unk04 = a_data.unk04;
    data.unk08 = a_data.unk08;
    data.unk0C = a_data.unk0C;
    data.unk10 = a_data.unk10;
    data.unk14 = a_data.unk14;
    data.unk18 = a_data.unk18;
    data.unk1C = a_data.unk1C;
    data.unk20 = a_data.unk20;
    point.x = a_point.x;
    point.y = a_point.y;
    point.z = a_point.z;
}
