// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original; the class names and template arguments follow the run-time type information
// SPDX-License-Identifier: CC0-1.0
// DelayFunctorFactory, ConcreteDelayFunctorFactory, AttachAshPileFunctor, MoveToPackLocFunctor, ResurrectFunctor, AddRemoveConstraintFunctor, ScrollCastFunctor, CastFunctor, SendPlayerToJailFunctor, AddItemFunctor, ApplyHavokImpulseFunctor, DamageObjectFunctor, DeleteFunctor, DisableFunctor, DropObjectFunctor, EnableFunctor, ForceAddRemoveRagdollFunctor, MoveToOwnEditorLocFunctor, NonLatentDeleteFunctor, RemoveItemFunctor, SetAngleFunctor, SetMotionTypeFunctor, SetPositionFunctor, SetScaleFunctor, TetherFunctor: EXE_RTTI
// UnregisterFactory, Unk_01, Unk_02, a_type, TYPE: GUESS(low); bsscript/Unlock9b29d0.h knows UnregisterFactory by a placeholder
#pragma once

#include <cstdint>

namespace SkyrimScript
{
// The functors are local to their own source files in the game; only their names are needed here.
namespace
{
class AddItemFunctor;
class AddRemoveConstraintFunctor;
class ApplyHavokImpulseFunctor;
class AttachAshPileFunctor;
class CastFunctor;
class DamageObjectFunctor;
class DeleteFunctor;
class DisableFunctor;
class DropObjectFunctor;
class EnableFunctor;
class ForceAddRemoveRagdollFunctor;
class MoveToOwnEditorLocFunctor;
class MoveToPackLocFunctor;
class NonLatentDeleteFunctor;
class RemoveItemFunctor;
class ResurrectFunctor;
class ScrollCastFunctor;
class SendPlayerToJailFunctor;
class SetAngleFunctor;
class SetMotionTypeFunctor;
class SetPositionFunctor;
class SetScaleFunctor;
class TetherFunctor;
}

// Creates the delayed script actions of one type, for example when a saved game is loaded.
class DelayFunctorFactory
{
public:
    // callee at 0x9b28f0, not compared here
    virtual ~DelayFunctorFactory();  // 00
    virtual void Unk_01() = 0;       // 01
    virtual void Unk_02() = 0;       // 02

    // Clears the table entry of the type; callee at 0x9b29d0, not compared here.
    static void UnregisterFactory(std::int32_t a_type);
};

template <class Functor, std::int32_t TYPE>
class ConcreteDelayFunctorFactory : public DelayFunctorFactory
{
public:
    // Takes this factory out of the table.
    ~ConcreteDelayFunctorFactory() override { UnregisterFactory(TYPE); }

    // Declared for the function table only; not compared here.
    void Unk_01() override;
    void Unk_02() override;
};
}
