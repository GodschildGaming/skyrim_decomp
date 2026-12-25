// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkStreamWriter.h and bshavok/hkThreadMemory.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaac620 Owneraac620::Owneraac620
// CI hash: 0xaac620 ??0Owneraac620@@QEAA@H@Z
// Adapted bodies: none.
#include "Owneraac620_aac620.h"

// Takes a buffer of a_size bytes (guess: aligned to 64) from the calling thread's memory router, stores
// the size, and sets unk08 and unk0C to zero and unk14 and unk18 to -1.
Owneraac620::Owneraac620(std::int32_t a_size) :
    unk00(GetThreadMemory()->sub_1409C79F0(a_size, kAlignment)),
    unk08(0),
    unk0C(0),
    unk10(a_size),
    unk14(kNone),
    unk18(kNone)
{
}
