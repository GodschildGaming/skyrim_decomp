// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through BSTSmartPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctorFactory, SkyrimScript::ConcreteDelayFunctorFactory: EXE_RTTI
// SkyrimScript::DelayFunctorFactory::~DelayFunctorFactory, SkyrimScript::ConcreteDelayFunctorFactory::~ConcreteDelayFunctorFactory: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::DelayFunctorFactory::UnregisterFactory, SkyrimScript::DelayFunctorFactory::Create, SkyrimScript::DelayFunctorFactory::GetType, SkyrimScript::ConcreteDelayFunctorFactory::ConcreteDelayFunctorFactory, SkyrimScript::ConcreteDelayFunctorFactory::Create, SkyrimScript::ConcreteDelayFunctorFactory::GetType, Type: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "../bscore/BSTSmartPointer.h"
#include "../unmapped/support/FreeFunction_9b2970.h"

#include <cstdint>

namespace SkyrimScript
{
    class DelayFunctor;

    // The interface through which delayed script functors are made by type number. No merged header declares it:
    // the merged units for 0x9b28f0, 0x9b29d0 and 0xa54b40 each use a stand-in class for one function only.
    class DelayFunctorFactory
    {
    public:
        virtual ~DelayFunctorFactory();                                   // 00; callee at 0x9b28f0, declared only
        virtual void Create(BSTSmartPointer<DelayFunctor>& a_functor) = 0;  // 01
        virtual std::int32_t GetType() const = 0;                         // 02

        static void UnregisterFactory(std::int32_t a_type);  // callee at 0x9b29d0, declared only
    };
    static_assert(sizeof(DelayFunctorFactory) == 0x8, "DelayFunctorFactory size");

    // Makes functors of class T and is registered under the number Type for as long as it exists.
    template <class T, int Type>
    class ConcreteDelayFunctorFactory : public DelayFunctorFactory
    {
    public:
        ConcreteDelayFunctorFactory() { Function9b2970(Type, this); }
        ~ConcreteDelayFunctorFactory() override { UnregisterFactory(Type); }  // 00; used by the teardowns, which are functions of their own
        void Create(BSTSmartPointer<DelayFunctor>& a_functor) override;       // 01
        std::int32_t GetType() const override;                                // 02; declared only
    };
}
