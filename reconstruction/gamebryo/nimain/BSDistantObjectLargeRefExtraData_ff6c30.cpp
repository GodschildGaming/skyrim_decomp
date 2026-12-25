// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff6c30 BSDistantObjectLargeRefExtraData::Create
// Adapted bodies: the compared body, from its twin 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp)
// CI hash: 0xff6c30 ?Create@BSDistantObjectLargeRefExtraData@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSDistantObjectLargeRefExtraData_ff6c30.h"

// Builds an empty object and gives it the shared default name.
NiObject* BSDistantObjectLargeRefExtraData::Create()
{
    BSDistantObjectLargeRefExtraData* data = new BSDistantObjectLargeRefExtraData;
    // NOTE: original makes this call with a null pointer too when the allocation fails.
    data->SetName(g_fixedString331d820);
    return data;
}
