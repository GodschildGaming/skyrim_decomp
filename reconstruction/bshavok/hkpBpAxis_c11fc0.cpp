// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc11fc0 hkp3AxisSweep::hkpBpAxis::Functionc11fc0<1>
// CI hash: 0xc11fc0 ??$Functionc11fc0@$00@hkpBpAxis@hkp3AxisSweep@@QEAAXPEAVhkpBpNode@2@HPEBVhkpBpEndPoint@2@H@Z
// 0xc120b0 hkp3AxisSweep::hkpBpAxis::Functionc11fc0<2>
// CI hash: 0xc120b0 ??$Functionc11fc0@$01@hkpBpAxis@hkp3AxisSweep@@QEAAXPEAVhkpBpNode@2@HPEBVhkpBpEndPoint@2@H@Z
// 0xc121a0 hkp3AxisSweep::hkpBpAxis::Functionc11fc0<0>
// CI hash: 0xc121a0 ??$Functionc11fc0@$0A@@hkpBpAxis@hkp3AxisSweep@@QEAAXPEAVhkpBpNode@2@HPEBVhkpBpEndPoint@2@H@Z
// Adapted bodies: none
// target, oldPoint, newPoint, oldValue, newValue, position: GUESS(low)
#include "hkpBpAxis_c11fc0.h"

// Merges from the back, so the old end points can stay in the same array, which already has room for the new size.
// An old end point goes first only when its value is greater. Stops after the last new end point.
template <std::int32_t kAxis>
void hkp3AxisSweep::hkpBpAxis::Functionc11fc0(hkpBpNode* a_nodes, std::int32_t a_newSize, const hkpBpEndPoint* a_newPoints, std::int32_t a_numNew)
{
    const hkpBpEndPoint* newPoint = a_newPoints + a_numNew - 1;
    const hkpBpEndPoint* oldPoint = endPoints._data + (a_newSize - a_numNew - 1);
    std::int32_t position = a_newSize - 1;
    hkpBpEndPoint* target = endPoints._data + position;
    std::int32_t newValue = newPoint->value;
    std::int32_t oldValue = oldPoint->value;
    for (;;) {
        if (oldValue > newValue) {
            *target = *oldPoint;
            --target;
            a_nodes[oldPoint->nodeIndex].*g_members20c6f28[kAxis * 2 + (oldPoint->value & 1)] = static_cast<BpInt>(position);
            --oldPoint;
            --position;
            oldValue = oldPoint->value;
        } else {
            *target = *newPoint;
            --target;
            a_nodes[newPoint->nodeIndex].*g_members20c6f28[kAxis * 2 + (newPoint->value & 1)] = static_cast<BpInt>(position);
            --newPoint;
            --position;
            if (newPoint < a_newPoints) {
                return;
            }
            newValue = newPoint->value;
        }
    }
}

template void hkp3AxisSweep::hkpBpAxis::Functionc11fc0<kAxisY>(hkpBpNode*, std::int32_t, const hkpBpEndPoint*, std::int32_t);
template void hkp3AxisSweep::hkpBpAxis::Functionc11fc0<kAxisZ>(hkpBpNode*, std::int32_t, const hkpBpEndPoint*, std::int32_t);
template void hkp3AxisSweep::hkpBpAxis::Functionc11fc0<kAxisX>(hkpBpNode*, std::int32_t, const hkpBpEndPoint*, std::int32_t);
