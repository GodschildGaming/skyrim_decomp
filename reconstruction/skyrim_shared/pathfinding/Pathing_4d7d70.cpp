// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except the NiPoint3 constructor and operator+, which follow CommonLibSSE-NG, and NiPoint3::operator= (see its sibling citation); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4d7d70 Pathing::Function4d7d70
// Adapted bodies: NiPoint3 constructor and operator+ in the header follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13 and src/RE/N/NiPoint3.cpp:28 (MIT); NiPoint3::operator= is treated as adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as the header says
// This unit builds with fast floating point.
#include "Pathing_4d7d70.h"

namespace
{
    // guess: the whole range of the generator
    constexpr std::uint32_t kRandomRange = 0xFFFFFFFF;
    // guess: turns the whole range of the generator into a fraction of one
    constexpr float kRandomScale = 1.0f / 4294967296.0f;
    // guess: one full turn in radians
    constexpr float kFullTurn = 6.2831853f;

    // guess: gives a random value between two bounds.
    inline float RandomFloatInRange(float a_min, float a_max)
    {
        RandomGenerator* const generator = GetRandomGenerator();
        const std::uint32_t raw = generator->Next(kRandomRange);
        return raw * kRandomScale * (a_max - a_min) + a_min;
    }
}

// guess: when Function4d7ec0 gives no point, picks a random point at a random distance around the start of the
// request and puts it at the height its cell reports.
void Pathing::Function4d7d70(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut)
{
    if (!Function4d7ec0(a_request, a_pointOut)) {
        const float angle = RandomFloatInRange(0.0f, kFullTurn);
        const float radius = RandomFloatInRange(a_request._ptr->minRadius, a_request._ptr->maxRadius);
        const NiPoint3 offset(std::cos(angle) * radius, std::sin(angle) * radius, 0.0f);
        a_pointOut = a_request._ptr->start.location + offset;

        // NOTE: original: the pathing cell is used without a check that there is one
        TESObjectCELL* cell = static_cast<PathingCell*>(a_request._ptr->start.Function11b7070()._ptr)->GetCell();
        float height;
        if (cell && cell->Function2bec10(a_pointOut, height)) {
            a_pointOut.z = height;
        }
    }
}
