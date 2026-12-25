// Source exposure: mixed (the pinned image listing; through BSWin32MouseDevice_e132e0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x313520 ObjectSearch_313520::Search<Query_313520>
// CI hash: 0x313520 ??$Search@UQuery_313520@@@ObjectSearch_313520@@QEAAXAEAUQuery_313520@@@Z
// 0x3139b0 ObjectSearch_313520::Search<Query_3139b0>
// CI hash: 0x3139b0 ??$Search@UQuery_3139b0@@@ObjectSearch_313520@@QEAAXAEAUQuery_3139b0@@@Z
// Adapted bodies: none.
#include "ObjectSearch_313520.h"

// Runs a query over all objects, with the table locked.
template <class Query>
void ObjectSearch_313520::Search(Query& a_query)
{
    DeviceSpinLockGuard              guard(g_searchLock_313520);
    const QueryVisitor_313520<Query> visitor = { &a_query };
    objects.Visit(visitor);
}

template void ObjectSearch_313520::Search<Query_313520>(Query_313520&);
template void ObjectSearch_313520::Search<Query_3139b0>(Query_3139b0&);
