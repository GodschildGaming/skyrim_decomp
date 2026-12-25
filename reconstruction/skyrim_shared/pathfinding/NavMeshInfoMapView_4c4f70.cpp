// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c4f70 NavMeshInfoMapView::Function4c4f70
// CI hash: 0x4c4f70 ?Function4c4f70@NavMeshInfoMapView@@QEAA_NIAEAPEAVBSNavmeshInfo@@@Z
// Adapted bodies: none
#include "NavMeshInfoMapView_4c4f70.h"

// Looks an id up in the info table while holding the read side of the map's lock.
bool NavMeshInfoMapView::Function4c4f70(std::uint32_t a_id, BSNavmeshInfo*& a_infoOut)
{
    BSReadLockGuard guard(mapLock);
    return LookupEntry_4c7b00(infoMap, a_id, a_infoOut);
}
