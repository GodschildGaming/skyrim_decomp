// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10d40 g_color21a3ea8 (startup)
// CI hash: 0x10d40 ??__Eg_color21a3ea8@@YAXXZ
// 0x23430 g_vector31e0b50 (startup)
// CI hash: 0x23430 ??__Eg_vector31e0b50@@YAXXZ
// 0xa0e00 g_vector3242790 (startup)
// CI hash: 0xa0e00 ??__Eg_vector3242790@@YAXXZ
// 0xde310 g_vector326fb60 (startup)
// CI hash: 0xde310 ??__Eg_vector326fb60@@YAXXZ
// 0xe5e80 g_color331ece0 (startup)
// CI hash: 0xe5e80 ??__Eg_color331ece0@@YAXXZ
// 0xe5f50 g_rotation331ed00 (startup)
// CI hash: 0xe5f50 ??__Eg_rotation331ed00@@YAXXZ
// 0xeb0e0 g_vector3337710 (startup)
// CI hash: 0xeb0e0 ??__Eg_vector3337710@@YAXXZ
// 0xeb0f0 g_vector3337700 (startup)
// CI hash: 0xeb0f0 ??__Eg_vector3337700@@YAXXZ
// 0xeb200 g_vector33376e0 (startup)
// CI hash: 0xeb200 ??__Eg_vector33376e0@@YAXXZ
// 0xed1f0 g_vector3338750 (startup)
// CI hash: 0xed1f0 ??__Eg_vector3338750@@YAXXZ
// 0xffb80 g_color33d3e98 (startup)
// CI hash: 0xffb80 ??__Eg_color33d3e98@@YAXXZ
// 0x101770 g_color3435bd8 (startup)
// CI hash: 0x101770 ??__Eg_color3435bd8@@YAXXZ
// 0x1037c0 g_point34362b8 (startup)
// CI hash: 0x1037c0 ??__Eg_point34362b8@@YAXXZ
// 0x108990 g_color3486958 (startup)
// CI hash: 0x108990 ??__Eg_color3486958@@YAXXZ
// 0x1089a0 g_color3486968 (startup)
// CI hash: 0x1089a0 ??__Eg_color3486968@@YAXXZ
// 0x10a3b0 g_point3699190 (startup)
// CI hash: 0x10a3b0 ??__Eg_point3699190@@YAXXZ
// 0x10a3d0 g_point36991a0 (startup)
// CI hash: 0x10a3d0 ??__Eg_point36991a0@@YAXXZ
// 0x10a3f0 g_point3699198 (startup)
// CI hash: 0x10a3f0 ??__Eg_point3699198@@YAXXZ
// 0x10a410 g_point36991a8 (startup)
// CI hash: 0x10a410 ??__Eg_point36991a8@@YAXXZ
// Adapted bodies: none.
#include "NiColorA_10d40.h"

// Copies of the shared colors, rotation and point.
NiColorA g_color21a3ea8 = g_color20ceed0;
NiColorA g_color331ece0 = g_opaqueBlack20ceee0;
NiQuaternion g_rotation331ed00 = g_defaultVec_20cf010;
NiColorA g_color33d3e98 = g_opaqueBlack20ceee0;
NiColorA g_color3435bd8 = g_color20ceed0;
NiColorA g_color3486958 = g_opaqueBlack20ceee0;
NiColorA g_color3486968 = g_opaqueBlack20ceee0;
NiPoint2 g_point34362b8 = g_neutralInput331c658;
NiPoint2 g_point3699190 = g_neutralInput331c658;
NiPoint2 g_point36991a0 = g_neutralInput331c658;
NiPoint2 g_point3699198 = g_neutralInput331c658;
NiPoint2 g_point36991a8 = g_neutralInput331c658;

// Vectors with fixed values.
AlignedVector g_vector31e0b50(0.0f, 0.0f, 0.01f, 0.0f);
AlignedVector g_vector3242790(0.0f, 0.0f, 0.5f, 0.0f);
AlignedVector g_vector326fb60(0.0f, 0.0f, 0.5f, 0.0f);
AlignedVector g_vector3337710(0.0f, 0.0f, -1.0f, 0.0f);
AlignedVector g_vector3337700(0.0f, 0.0f, 1.0f, 0.0f);
AlignedVector g_vector33376e0(1.0f, 1.0f, 0.0f, 0.0f);
AlignedVector g_vector3338750(1.0f, 1.0f, 0.0f, 0.0f);
