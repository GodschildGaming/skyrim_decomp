// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original from the pinned image listing; the visitor base and table globals come from reconstruction/unmapped/support/Unit1e2ea0.h, and the walk adapts ForEachFactory1e2ea0 of reconstruction/unmapped/support/Unit1e2ea0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1e2f10 Function1e2f10
// Adapted bodies: ForEachFactory follows Unit1e2ea0::ForEachFactory1e2ea0 of reconstruction/unmapped/support/Unit1e2ea0.cpp (CC0-1.0)
// CI hash: 0x1e2f10 ?Function1e2f10@@YAXPEAX@Z
#include "FreeFunction_1e2f10.h"

// Invokes the visitor for each non-null registered factory until it stops returning kVisitContinue.
inline void ForEachFactory(FactoryVisitor1e2ea0* a_visitor)
{
    if (!g_tableInitialized1e2ea0) {
        return;
    }

    std::uint32_t status = kVisitContinue;
    for (std::uint32_t i = 0; i < kTableCount && status == kVisitContinue; ++i) {
        if (g_factoryTable1e2ea0[i]) {
            status = a_visitor->Visit(g_factoryTable1e2ea0[i]);
        }
    }
}

// Walks the registered factories with a visitor holding a_context.
void Function1e2f10(void* a_context)
{
    FactoryWalk::ObjectFactoryVisitor visitor(a_context);
    ForEachFactory(&visitor);
}
