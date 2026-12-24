// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, LaunchData: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_point331c458, unk08, unk14, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk94, unk98, unk9C, unkA0, unkA2: GUESS(low); offsets and sizes are from the listing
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

extern const NiPoint3 g_point331c458;

// Only the nested class is declared.
class Projectile
{
public:
    class LaunchData
    {
    public:
        LaunchData();
        virtual ~LaunchData();

        NiPoint3      unk08;  // 08
        NiPoint3      unk14;  // 14
        void*         unk20;  // 20
        void*         unk28;  // 28
        void*         unk30;  // 30
        void*         unk38;  // 38
        void*         unk40;  // 40
        void*         unk48;  // 48
        void*         unk50;  // 50
        void*         unk58;  // 58
        void*         unk60;  // 60
        void*         unk68;  // 68
        void*         unk70;  // 70
        std::uint32_t unk78;  // 78
        void*         unk80;  // 80
        void*         unk88;  // 88
        std::uint32_t unk90;  // 90
        float         unk94;  // 94
        float         unk98;  // 98
        std::uint32_t unk9C;  // 9C
        std::uint16_t unkA0;  // A0
        std::uint8_t  unkA2;  // A2
    };
};
