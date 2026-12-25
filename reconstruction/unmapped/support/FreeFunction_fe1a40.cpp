// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe1a40 GetOriginPointfe1a40
// Adapted bodies: NiPoint3::operator=, similar to the CC0-1.0 sibling body cited in the header
// CI hash: 0xfe1a40 ?GetOriginPointfe1a40@@YAXPEBX0AEAUNiPoint3@@@Z
#include "FreeFunction_fe1a40.h"

// Answers with the shared origin point, whatever the first two arguments are.
void GetOriginPointfe1a40(const void*, const void*, NiPoint3& a_point)
{
    a_point = g_pointOrigin331c458;
}
