// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GCMemberTable, GCMemberTable::Restored15c20, GCMemberTable::Released159d0, GCMemberTable::Walk1d15850, GCMemberTable::unk00, GCMemberTable::unk08, GCMemberTable::unk10, GCChildList, GCChildList::data, GCChildList::count, a_collector: GUESS(low) STANDIN; the member table and child list of the AS2 objects whose collector walks visit them, not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASRefCountCollector.h"

// A table of members whose collectable values the collector walks visit.
struct GCMemberTable
{
    void Restored15c20(GASRefCountCollector* a_collector);  // callee at 0xd15c20, declared only
    void Released159d0(GASRefCountCollector* a_collector);  // callee at 0xd159d0, declared only
    void Walk1d15850(GASRefCountCollector* a_collector);  // callee at 0xd15850, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The children an object owns.
struct GCChildList
{
    GCNode** data;  // 00
    std::size_t count;  // 08
};
