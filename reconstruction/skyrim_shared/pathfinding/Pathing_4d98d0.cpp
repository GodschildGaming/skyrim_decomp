// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, array storage calls as in solved BSFurnitureMarkerArray29bc20_29bc20, except NiPoint3::operator= (see its sibling citation); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d98d0 Pathing::Function4d98d0
// Adapted bodies: BSTArray::Reserve in the header follows the solved unit gamebryo/nimain/BSFurnitureMarkerArray29bc20_29bc20.cpp; NiPoint3::operator= is treated as adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as the header says
#include "Pathing_4d98d0.h"

namespace
{
    // guess: an allocation context, named after its value; what it stands for is not known
    constexpr std::uint32_t kMemContext4E = 0x4E;
    // guess: room asked for in each result array before the search
    constexpr std::uint32_t kReservedItems = 10;
}

// guess: searches a way through teleport doors between two points; on success the result also keeps both points.
bool Pathing::Function4d98d0(const NiPoint3& a_from, const NiPoint3& a_to, Result4d98d0& a_result, std::uint32_t a_arg4,
    float a_arg5, void* a_arg6, std::uint32_t a_arg7)
{
    AutoMemContext context(kMemContext4E);
    TeleportDoorSearch search;
    a_result.Function4e6c70();
    a_result.first.Reserve(kReservedItems);
    a_result.second.Reserve(kReservedItems);
    if (search.Function4e48b0(a_from, a_to, a_result, a_arg4, a_arg5, a_arg6, a_arg7)) {
        a_result.unk30 = a_from;
        a_result.unk3C = a_to;
        return true;
    }
    return false;
}
