// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1285eb0 Summary_1285eb0::Summary_1285eb0
// CI hash: 0x1285eb0 ??0Summary_1285eb0@@QEAA@AEBVSource1285eb0@@@Z
// Adapted bodies: none.
#include "Summary_1285eb0.h"

// Copies the values; an absent one becomes zero.
Summary_1285eb0::Summary_1285eb0(const Source1285eb0& a_source) :
    unk00(a_source.unk00),
    unk08(a_source.unk11),
    unk10(a_source.unk48),
    unk18(a_source.GetUnk50().ValueOr(0))
{}
