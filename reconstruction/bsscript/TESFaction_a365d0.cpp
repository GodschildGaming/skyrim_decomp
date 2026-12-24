// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa365d0 BSScript::UnpackObject<TESFaction>
// CI hash: 0xa365d0 ??$UnpackObject@VTESFaction@@@BSScript@@YAPEAVTESFaction@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESFaction_a365d0.h"

template TESFaction* BSScript::UnpackObject<TESFaction>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
