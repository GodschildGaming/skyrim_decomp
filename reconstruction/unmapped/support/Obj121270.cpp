// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121270 Obj121270::Obj121270
// CI hash: 0x121270 ??0Obj121270@@QEAA@PEAUSource121270@@@Z
// Adapted bodies: none.
#include "Obj121270.h"

// Keeps the source and copies two of its values.
Obj121270::Obj121270(Source121270* a_source)
{
    unk08 = a_source;
    unk00 = a_source->unk14;
    unk04 = a_source->unk18;
}
