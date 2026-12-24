// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8d1b0 g_assaultActorEventRegistration (startup)
// CI hash: 0x8d1b0 ??__Eg_assaultActorEventRegistration@@YAXXZ
// 0x8da10 g_arrestEventRegistration (startup)
// CI hash: 0x8da10 ??__Eg_arrestEventRegistration@@YAXXZ
// 0x8db80 g_castMagicEventRegistration (startup)
// CI hash: 0x8db80 ??__Eg_castMagicEventRegistration@@YAXXZ
// 0x8ed30 g_jailEventRegistration (startup)
// CI hash: 0x8ed30 ??__Eg_jailEventRegistration@@YAXXZ
// 0x8eea0 g_payFineEventRegistration (startup)
// CI hash: 0x8eea0 ??__Eg_payFineEventRegistration@@YAXXZ
// 0x8f100 g_changeRelationshipRankEventRegistration (startup)
// CI hash: 0x8f100 ??__Eg_changeRelationshipRankEventRegistration@@YAXXZ
// 0x8f220 g_servedTimeEventRegistration (startup)
// CI hash: 0x8f220 ??__Eg_servedTimeEventRegistration@@YAXXZ
// 0x8f330 g_trespassActorEventRegistration (startup)
// CI hash: 0x8f330 ??__Eg_trespassActorEventRegistration@@YAXXZ
// Adapted bodies: none.
#include "AssaultActorEventRegistration_8d1b0.h"

// The kinds of story events that register themselves at startup.
AssaultActorEventRegistration g_assaultActorEventRegistration(s_assaultActorName, s_assaultActorCode, false);
ArrestEventRegistration g_arrestEventRegistration(s_arrestName, s_arrestCode, false);
CastMagicEventRegistration g_castMagicEventRegistration(s_castMagicName, s_castMagicCode, false);
JailEventRegistration g_jailEventRegistration(s_jailName, s_jailCode, false);
PayFineEventRegistration g_payFineEventRegistration(s_payFineName, s_payFineCode, false);
ChangeRelationshipRankEventRegistration g_changeRelationshipRankEventRegistration(s_changeRelationshipRankName, s_changeRelationshipRankCode, false);
ServedTimeEventRegistration g_servedTimeEventRegistration(s_servedTimeName, s_servedTimeCode, false);
TrespassActorEventRegistration g_trespassActorEventRegistration(s_trespassActorName, s_trespassActorCode, false);
