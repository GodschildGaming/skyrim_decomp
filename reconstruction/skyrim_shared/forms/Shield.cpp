// Shield: STANDIN GUESS(low); receiver and helper identities are provisional.
// Source exposure: mixed (binary-analysis, community-headers).
// Code origin: original reconstruction from the pinned image listing; type and member declarations from CommonLibSSE-NG.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ca230 P2061::Shield::GetEquippedShield
// CI hash: 0x6ca230 ?GetEquippedShield@Shield@P2061@@QEAAPEAXXZ
#include "Shield.h"
namespace P2061 {
void* Shield::GetEquippedShield() { auto* object = reinterpret_cast<const ShieldVtable*>(reference.form.vtable)->Equipped(this)->object; if (object) { auto* shield = FindShield(object); if (shield) return shield->form; } return nullptr; }
}
