// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original from the pinned image listing; the visitor base and table globals come from reconstruction/unmapped/support/Unit1e2ea0.h, and the walk adapts ForEachFactory1e2ea0 of reconstruction/unmapped/support/Unit1e2ea0.cpp.
// SPDX-License-Identifier: CC0-1.0
// ObjectFactoryVisitor: EXE_RTTI
// Function1e2f10, a_context, context, ForEachFactory, a_visitor, kVisitContinue: GUESS(low)
// ObjectFactoryVisitor::ObjectFactoryVisitor, ObjectFactoryVisitor::Visit, a_factory, FactoryVisitor1e2ea0::~FactoryVisitor1e2ea0: GUESS(low)
// FactoryWalk, visitor, status: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Unit1e2ea0.h"

// The base visitor's destructor does nothing.
inline FactoryVisitor1e2ea0::~FactoryVisitor1e2ea0() {}

// The status a visit returns to keep the walk going.
constexpr std::uint32_t kVisitContinue = 1;

namespace FactoryWalk
{
    // The visitor the function hands to the factory walk, carrying the function's argument.
    class ObjectFactoryVisitor : public FactoryVisitor1e2ea0
    {
    public:
        // Keeps the argument for the visits.
        explicit ObjectFactoryVisitor(void* a_context) :
            context(a_context)
        {}

        std::uint32_t Visit(void* a_factory) override;

        void* context;  // 08
    };
}

// Walks the registered factories with a visitor holding a_context.
void Function1e2f10(void* a_context);  // 0x1e2f10
