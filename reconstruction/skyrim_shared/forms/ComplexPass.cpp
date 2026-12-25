// ComplexPass: STANDIN GUESS(low); ordinary receiver identity is provisional.
// Source exposure: mixed (binary-analysis and community-headers).
// Code origin: original reconstruction from the pinned image listing; type and member declarations from CommonLibSSE-NG.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b15f0 P2061::ComplexPass::UpdateCombatControllerSettings
// CI hash: 0x6b15f0 ?UpdateCombatControllerSettings@ComplexPass@P2061@@QEAAXXZ
// 0x6b5200 P2061::ComplexPass::DestroyActorMover
// CI hash: 0x6b5200 ?DestroyActorMover@ComplexPass@P2061@@QEAAXXZ
// 0x6cc460 P2061::ComplexPass::Func261
// CI hash: 0x6cc460 ?Func261@ComplexPass@P2061@@QEAAXPEAUItem@2@@Z
// 0x6c9f60 P2061::ComplexPass::IsCombatTarget
// CI hash: 0x6c9f60 ?IsCombatTarget@ComplexPass@P2061@@QEAA_NPEAV12@@Z
#include "ComplexPass.h"
namespace P2061 {
void ComplexPass::UpdateCombatControllerSettings() { if (reinterpret_cast<const ActorVtable*>(reference.form.vtable)->IsInCombat(this)) UpdateSettings(); }
void ComplexPass::DestroyActorMover() { if (actorMover) { delete actorMover; actorMover = nullptr; } }
void ComplexPass::Func261(Item* item) { if (item) reinterpret_cast<const ActorVtable*>(reference.form.vtable)->AddObject(this,item,nullptr,1,nullptr); }
bool ComplexPass::IsCombatTarget(ComplexPass* actor) { auto* group = reinterpret_cast<const ActorVtable*>(reference.form.vtable)->GetCombatGroup(this); if (group) return group->Contains(actor); return false; }
}
