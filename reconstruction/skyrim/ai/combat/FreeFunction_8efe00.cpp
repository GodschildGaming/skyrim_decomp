// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8efe00 TypeId_8efe00<g_name_8efe00, TypeId_8a7cc0>
// CI hash: 0x8efe00 ??$TypeId_8efe00@$1?g_name_8efe00@@3QBDB$1?TypeId_8a7cc0@@YAIXZ@@YAIXZ
// 0x8efef0 TypeId_8efe00<g_name_8efef0, TypeId_8a7cc0>
// CI hash: 0x8efef0 ??$TypeId_8efe00@$1?g_name_8efef0@@3QBDB$1?TypeId_8a7cc0@@YAIXZ@@YAIXZ
// 0x8effe0 TypeId_8efe00<g_name_8effe0, TypeId_8f0830>
// CI hash: 0x8effe0 ??$TypeId_8efe00@$1?g_name_8effe0@@3QBDB$1?TypeId_8f0830@@YAIXZ@@YAIXZ
// 0x8f01f0 TypeId_8efe00<g_name_8f01f0, TypeId_8f0830>
// CI hash: 0x8f01f0 ??$TypeId_8efe00@$1?g_name_8f01f0@@3QBDB$1?TypeId_8f0830@@YAIXZ@@YAIXZ
// 0x8f02e0 TypeId_8efe00<g_name_8f02e0, TypeId_8f0830>
// CI hash: 0x8f02e0 ??$TypeId_8efe00@$1?g_name_8f02e0@@3QBDB$1?TypeId_8f0830@@YAIXZ@@YAIXZ
// 0x8f04f0 TypeId_8efe00<g_name_8f04f0, TypeId_8f0830>
// CI hash: 0x8f04f0 ??$TypeId_8efe00@$1?g_name_8f04f0@@3QBDB$1?TypeId_8f0830@@YAIXZ@@YAIXZ
// 0x89d400 TypeId_89d400
// CI hash: 0x89d400 ?TypeId_89d400@@YAIXZ
// Adapted bodies: none.
#include "FreeFunction_8efe00.h"

// One id function per type; the body is in the template.
template std::uint32_t TypeId_8efe00<g_name_8efe00, TypeId_8a7cc0>();
template std::uint32_t TypeId_8efe00<g_name_8efef0, TypeId_8a7cc0>();
template std::uint32_t TypeId_8efe00<g_name_8effe0, TypeId_8f0830>();
template std::uint32_t TypeId_8efe00<g_name_8f01f0, TypeId_8f0830>();
template std::uint32_t TypeId_8efe00<g_name_8f02e0, TypeId_8f0830>();
template std::uint32_t TypeId_8efe00<g_name_8f04f0, TypeId_8f0830>();

// The id of one type whose parent has no function of its own, computed once.
std::uint32_t TypeId_89d400()
{
    static const std::uint32_t id = CombatTypeId_8efe00(TypeId_89d820, ParentNameHash_89d400());
    return id;
}
