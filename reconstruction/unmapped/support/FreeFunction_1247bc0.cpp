// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1247bc0 Function1247bc0
// CI hash: 0x1247bc0 ?Function1247bc0@@YAXAEAUData1247bc0@@AEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_1247bc0.h"

// Copies the seven words one by one.
void Function1247bc0(Data1247bc0& a_dst, const Data1247bc0& a_src)
{
    a_dst.unk00 = a_src.unk00;
    a_dst.unk04 = a_src.unk04;
    a_dst.unk08 = a_src.unk08;
    a_dst.unk0C = a_src.unk0C;
    a_dst.unk10 = a_src.unk10;
    a_dst.unk14 = a_src.unk14;
    a_dst.unk18 = a_src.unk18;
}
