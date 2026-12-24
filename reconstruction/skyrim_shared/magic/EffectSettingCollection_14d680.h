// Source exposure: mixed (the pinned image listing and its RTTI; names from the 2013 symbol map; sibling declarations through the included header).
// Code origin: adapted from the matched twin 0x1390720 (unmapped/support/Function1390720); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49 (through BSSimpleList_14c550.h)
// EffectSettingCollection_14d680: STANDIN EXE_RTTI; a view of EffectSettingCollection, whose table the constructor stores
// EffectSetting: EXE_RTTI
// EffectSettingCollection_14d680::EffectSettingCollection_14d680: SYMBOLS(tesv-2013-map); the constructor of EffectSettingCollection
// EffectSettingCollection_14d680::~EffectSettingCollection_14d680: GUESS(low); as in EffectSettingCollection_14d6a0.h
// BSSimpleList: EXE_RTTI SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
#pragma once

#include "../../bscore/BSSimpleList_14c550.h"

class EffectSetting;

// The merged headers of this class have the list as a member and no constructor; the RTTI names the list as a base.
class EffectSettingCollection_14d680 : public BSSimpleList<EffectSetting*>
{
public:
    EffectSettingCollection_14d680();
    virtual ~EffectSettingCollection_14d680();  // 00
};
static_assert(sizeof(EffectSettingCollection_14d680) == 0x18, "EffectSettingCollection size");
