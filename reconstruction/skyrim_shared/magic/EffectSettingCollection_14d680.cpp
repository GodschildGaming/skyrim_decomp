// Source exposure: mixed (the pinned image listing and its RTTI; names from the 2013 symbol map; sibling declarations through the included header).
// Code origin: adapted from the matched twin 0x1390720 (unmapped/support/Function1390720); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49 (through BSSimpleList_14c550.h)
// 0x14d680 EffectSettingCollection_14d680::EffectSettingCollection_14d680
// CI hash: 0x14d680 ??0EffectSettingCollection_14d680@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1390720 (unmapped/support/Function1390720)
#include "EffectSettingCollection_14d680.h"

// Starts with an empty list.
EffectSettingCollection_14d680::EffectSettingCollection_14d680() :
    BSSimpleList<EffectSetting*>()
{
}
