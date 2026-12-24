// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8ffa20 VATSCameraState::VATSCameraState
// CI hash: 0x8ffa20 ??0VATSCameraState@@QEAA@PEAXI@Z
// Adapted bodies: BSIntrusiveRefCounted::BSIntrusiveRefCounted is similar to CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h (MIT).
#include "VATSCameraState_8ffa20.h"

// Builds the object from its arguments.
VATSCameraState::VATSCameraState(void* a_camera, std::uint32_t a_id) :
    TESCameraState(a_camera, a_id),
    unk20(g_float20ccc28),
    unk24(g_float20ccc2c),
    unk28(g_float20ccc30)
{
}
