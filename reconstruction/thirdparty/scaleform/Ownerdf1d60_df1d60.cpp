// Source exposure: mixed (the pinned image listing; community declarations through GArrayDataBase_e5f480.h).
// Code origin: original reconstruction from the pinned image listing, in the shape of the merged 0xd90780 (thirdparty/scaleform/DocView_d90780).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf1d60 Ownerdf1d60::GetHandlerdf1d60
// CI hash: 0xdf1d60 ?GetHandlerdf1d60@Ownerdf1d60@@QEAAPEAVHandlerdf1d60@@XZ
// Adapted bodies: none
#include "Ownerdf1d60_df1d60.h"

// Returns the helper object, creating it on first use.
Handlerdf1d60* Ownerdf1d60::GetHandlerdf1d60()
{
    if (!handler) {
        handler = new Handlerdf1d60(this);
    }
    return handler;
}
