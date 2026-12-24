// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original; one static object of each factory type, with the types the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// g_attachAshPileFunctorFactory, g_moveToPackLocFunctorFactory, g_resurrectFunctorFactory, g_addRemoveConstraintFunctorFactory, g_scrollCastFunctorFactory, g_castFunctorFactory, g_sendPlayerToJailFunctorFactory, g_addItemFunctorFactory, g_applyHavokImpulseFunctorFactory, g_damageObjectFunctorFactory, g_deleteFunctorFactory, g_disableFunctorFactory, g_dropObjectFunctorFactory, g_enableFunctorFactory, g_forceAddRemoveRagdollFunctorFactory, g_moveToOwnEditorLocFunctorFactory, g_nonLatentDeleteFunctorFactory, g_removeItemFunctorFactory, g_setAngleFunctorFactory, g_setMotionTypeFunctorFactory, g_setPositionFunctorFactory, g_setScaleFunctorFactory, g_tetherFunctorFactory: GUESS(low); named after the functor each factory creates
// 0x17ae3c0 g_attachAshPileFunctorFactory (teardown)
// CI hash: 0x17ae3c0 ??__Fg_attachAshPileFunctorFactory@@YAXXZ
// 0x17ae410 g_moveToPackLocFunctorFactory (teardown)
// CI hash: 0x17ae410 ??__Fg_moveToPackLocFunctorFactory@@YAXXZ
// 0x17ae450 g_resurrectFunctorFactory (teardown)
// CI hash: 0x17ae450 ??__Fg_resurrectFunctorFactory@@YAXXZ
// 0x17aedf0 g_addRemoveConstraintFunctorFactory (teardown)
// CI hash: 0x17aedf0 ??__Fg_addRemoveConstraintFunctorFactory@@YAXXZ
// 0x17aef20 g_scrollCastFunctorFactory (teardown)
// CI hash: 0x17aef20 ??__Fg_scrollCastFunctorFactory@@YAXXZ
// 0x17aefc0 g_castFunctorFactory (teardown)
// CI hash: 0x17aefc0 ??__Fg_castFunctorFactory@@YAXXZ
// 0x17af110 g_sendPlayerToJailFunctorFactory (teardown)
// CI hash: 0x17af110 ??__Fg_sendPlayerToJailFunctorFactory@@YAXXZ
// 0x17af5b0 g_addItemFunctorFactory (teardown)
// CI hash: 0x17af5b0 ??__Fg_addItemFunctorFactory@@YAXXZ
// 0x17af5f0 g_applyHavokImpulseFunctorFactory (teardown)
// CI hash: 0x17af5f0 ??__Fg_applyHavokImpulseFunctorFactory@@YAXXZ
// 0x17af630 g_damageObjectFunctorFactory (teardown)
// CI hash: 0x17af630 ??__Fg_damageObjectFunctorFactory@@YAXXZ
// 0x17af670 g_deleteFunctorFactory (teardown)
// CI hash: 0x17af670 ??__Fg_deleteFunctorFactory@@YAXXZ
// 0x17af6b0 g_disableFunctorFactory (teardown)
// CI hash: 0x17af6b0 ??__Fg_disableFunctorFactory@@YAXXZ
// 0x17af6f0 g_dropObjectFunctorFactory (teardown)
// CI hash: 0x17af6f0 ??__Fg_dropObjectFunctorFactory@@YAXXZ
// 0x17af740 g_enableFunctorFactory (teardown)
// CI hash: 0x17af740 ??__Fg_enableFunctorFactory@@YAXXZ
// 0x17af780 g_forceAddRemoveRagdollFunctorFactory (teardown)
// CI hash: 0x17af780 ??__Fg_forceAddRemoveRagdollFunctorFactory@@YAXXZ
// 0x17af800 g_moveToOwnEditorLocFunctorFactory (teardown)
// CI hash: 0x17af800 ??__Fg_moveToOwnEditorLocFunctorFactory@@YAXXZ
// 0x17af840 g_nonLatentDeleteFunctorFactory (teardown)
// CI hash: 0x17af840 ??__Fg_nonLatentDeleteFunctorFactory@@YAXXZ
// 0x17af880 g_removeItemFunctorFactory (teardown)
// CI hash: 0x17af880 ??__Fg_removeItemFunctorFactory@@YAXXZ
// 0x17af910 g_setAngleFunctorFactory (teardown)
// CI hash: 0x17af910 ??__Fg_setAngleFunctorFactory@@YAXXZ
// 0x17af950 g_setMotionTypeFunctorFactory (teardown)
// CI hash: 0x17af950 ??__Fg_setMotionTypeFunctorFactory@@YAXXZ
// 0x17af990 g_setPositionFunctorFactory (teardown)
// CI hash: 0x17af990 ??__Fg_setPositionFunctorFactory@@YAXXZ
// 0x17af9d0 g_setScaleFunctorFactory (teardown)
// CI hash: 0x17af9d0 ??__Fg_setScaleFunctorFactory@@YAXXZ
// 0x17afa20 g_tetherFunctorFactory (teardown)
// CI hash: 0x17afa20 ??__Fg_tetherFunctorFactory@@YAXXZ
#include "ConcreteDelayFunctorFactory_17ae3c0.h"

// One factory for each delayed script action; the second argument is the number passed to UnregisterFactory.
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::AttachAshPileFunctor, 14> g_attachAshPileFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::MoveToPackLocFunctor, 10> g_moveToPackLocFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::ResurrectFunctor, 21> g_resurrectFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::AddRemoveConstraintFunctor, 15> g_addRemoveConstraintFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::ScrollCastFunctor, 23> g_scrollCastFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::CastFunctor, 22> g_castFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SendPlayerToJailFunctor, 19> g_sendPlayerToJailFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::AddItemFunctor, 20> g_addItemFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::ApplyHavokImpulseFunctor, 17> g_applyHavokImpulseFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::DamageObjectFunctor, 2> g_damageObjectFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::DeleteFunctor, 5> g_deleteFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::DisableFunctor, 4> g_disableFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::DropObjectFunctor, 12> g_dropObjectFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::EnableFunctor, 3> g_enableFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::ForceAddRemoveRagdollFunctor, 16> g_forceAddRemoveRagdollFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::MoveToOwnEditorLocFunctor, 1> g_moveToOwnEditorLocFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::NonLatentDeleteFunctor, 9> g_nonLatentDeleteFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::RemoveItemFunctor, 24> g_removeItemFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SetAngleFunctor, 7> g_setAngleFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SetMotionTypeFunctor, 8> g_setMotionTypeFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SetPositionFunctor, 6> g_setPositionFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::SetScaleFunctor, 11> g_setScaleFunctorFactory;
static SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::TetherFunctor, 13> g_tetherFunctorFactory;
