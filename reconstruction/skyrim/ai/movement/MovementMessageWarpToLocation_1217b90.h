// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessage, MovementMessageWarpToLocation: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_point331c458, PathingLocation, unk00, unk08, unk10, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: NiPoint3::NiPoint3 is similar to CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// A point, copied as three floats.
struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The zero point.
extern const NiPoint3 g_point331c458;

class PathingLocation
{
public:
    PathingLocation();
    ~PathingLocation();

    std::uint8_t unk00[0x30];  // 00
};

class MovementMessage
{
public:
    MovementMessage() :
        unk08(0)
    {}
    virtual ~MovementMessage();

    std::uint32_t unk08;  // 08
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    MovementMessageWarpToLocation();
    ~MovementMessageWarpToLocation() override;

    PathingLocation unk10;  // 10
    NiPoint3        unk40;  // 40
};
