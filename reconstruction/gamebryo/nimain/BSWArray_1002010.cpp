// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1002010 BSWArray::Create
// 0x1002250 BSWArray::CreateObject
// Adapted bodies: the compared bodies, from their twins 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp)
// CI hash: 0x1002010 ?Create@BSWArray@@SAPEAVNiObject@@XZ
// CI hash: 0x1002250 ?CreateObject@BSWArray@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSWArray_1002010.h"

// Builds an empty object and gives it the shared default name.
NiObject* BSWArray::Create()
{
    BSWArray* data = new BSWArray;
    // NOTE: original makes this call with a null pointer too when the allocation fails.
    data->SetName(g_fixedString331d820);
    return data;
}

// Builds an empty object for the stream loader and gives it the shared default name.
NiObject* BSWArray::CreateObject()
{
    BSWArray* data = new BSWArray;
    // NOTE: original makes this call with a null pointer too when the allocation fails.
    data->SetName(g_fixedString331d820);
    return data;
}
