// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioListener, BSXAudio2AudioListener: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_point331c458, unk08, unk14, unk20, unk2C, unk38, unk3C, unk40, unk70: GUESS(low); offsets and sizes are from the listing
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

class BSAudioListener
{
public:
    BSAudioListener() :
        unk08(g_point331c458),
        unk14(g_point331c458),
        unk20(g_point331c458),
        unk2C(g_point331c458),
        unk38(0),
        unk3C(0)
    {}
    virtual ~BSAudioListener();

    NiPoint3      unk08;  // 08
    NiPoint3      unk14;  // 14
    NiPoint3      unk20;  // 20
    NiPoint3      unk2C;  // 2C
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};

class BSXAudio2AudioListener : public BSAudioListener
{
public:
    BSXAudio2AudioListener();
    ~BSXAudio2AudioListener() override;

    std::uint8_t unk40[0x30];  // 40
    void*        unk70;  // 70
};
