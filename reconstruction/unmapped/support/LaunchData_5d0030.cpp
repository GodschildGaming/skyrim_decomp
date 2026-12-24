// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d0030 Projectile::LaunchData::LaunchData
// CI hash: 0x5d0030 ??0LaunchData@Projectile@@QEAA@XZ
// Adapted bodies: NiPoint3::NiPoint3 is similar to CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h (MIT).
#include "LaunchData_5d0030.h"

// Sets a new object to its starting values.
Projectile::LaunchData::LaunchData() :
    unk08(g_point331c458),
    unk14(g_point331c458),
    unk20(nullptr),
    unk28(nullptr),
    unk30(nullptr),
    unk38(nullptr),
    unk40(nullptr),
    unk48(nullptr),
    unk50(nullptr),
    unk58(nullptr),
    unk60(nullptr),
    unk68(nullptr),
    unk70(nullptr),
    unk78(4),
    unk80(nullptr),
    unk88(nullptr),
    unk90(0),
    unk94(1.0f),
    unk98(1.0f),
    unk9C(0x10000),
    unkA0(0),
    unkA2(0)
{
}
