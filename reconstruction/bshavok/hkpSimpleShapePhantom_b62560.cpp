// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb62560 hkpSimpleShapePhantom::SetTransformAndLinearCast
// CI hash: 0xb62560 ?SetTransformAndLinearCast@hkpSimpleShapePhantom@@UEAAXAEBUhkTransform@@AEBUhkpLinearCastInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// Adapted bodies: none.
#include "hkpSimpleShapePhantom_b62560.h"

// Turns first; the move does the rest.
void hkpSimpleShapePhantom::SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input,
    hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector)
{
    rotation[0] = a_transform.rotation[0];
    rotation[1] = a_transform.rotation[1];
    rotation[2] = a_transform.rotation[2];
    hkpSimpleShapePhantom::SetPositionAndLinearCast(a_transform.translation, a_input, a_castCollector, a_startCollector);
}
