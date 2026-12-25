// Source exposure: mixed (compared functions from the pinned image; community headers; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_149b2d0: GUESS(low)
// BSScript::ErrorLogger, PerThreadErrorCounts, fatalCount, errorCount, warningCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the caller at 0x1499d90 raises one of the three counts
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

namespace BSScript
{
    // A partial view of the logger: only the type of the table's values. ErrorLogger_149a490.h in bsscript has the class.
    class ErrorLogger
    {
    public:
        // The script errors one thread has caused, by severity.
        struct PerThreadErrorCounts
        {
            std::uint32_t fatalCount;    // 0
            std::uint32_t errorCount;    // 4
            std::uint32_t warningCount;  // 8
        };
        static_assert(sizeof(PerThreadErrorCounts) == 0xC, "PerThreadErrorCounts size");
    };
}

// The table of 0x149b2d0: from the number of a thread to its error counts. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_149b2d0
{
    typedef std::uint32_t KeyType;
    typedef BSScript::ErrorLogger::PerThreadErrorCounts ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
