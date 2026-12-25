// Source exposure: mixed (the pinned image listing; through BSWin32MouseDevice_e132e0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectTable_313520, Visit, QueryVisitor_313520, query, a_query, a_visitor, ObjectSearch_313520, Search, unk00, unk08, unk10, objects, g_searchLock_313520: GUESS(low); a search through a table under a global lock
// Query_313520, Query_3139b0: GUESS(low) STANDIN; what the two searches look for is unknown
// DeviceSpinLock, DeviceSpinLockGuard: declared in the included header
#pragma once

#include "../../bsinput/BSWin32MouseDevice_e132e0.h"

#include <cstdint>

// What is searched for, and the best results so far.
struct Query_313520;
struct Query_3139b0;

// Shows each object to a query.
template <class Query>
struct QueryVisitor_313520
{
    Query* query;  // 00
};

// The table of the objects. No data members: partial view of ObjectTable_313520.
class ObjectTable_313520
{
public:
    template <class Query>
    void Visit(const QueryVisitor_313520<Query>& a_visitor);  // callees at 0x313650 0x313810
};

// The lock of the table.
extern DeviceSpinLock g_searchLock_313520;

// Partial view of ObjectSearch_313520: the table.
class ObjectSearch_313520
{
public:
    // Runs a query over all objects.
    template <class Query>
    void Search(Query& a_query);

private:
    std::uint64_t      unk00;      // 00
    std::uint64_t      unk08;      // 08
    std::uint64_t      unk10[20];  // 10
    ObjectTable_313520 objects;    // B0
};
