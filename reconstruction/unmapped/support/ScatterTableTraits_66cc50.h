// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_66cc50, AddressHash_66cc50: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// Hash policy: the address, as a 32-bit number, without its low four bits.
struct AddressHash_66cc50
{
    static void Generate(std::uint32_t& arHash, void* const& apKey)
    {
        arHash = static_cast<std::uint32_t>(reinterpret_cast<std::uint64_t>(apKey)) >> 4;
    }
};

// The table of 0x66cc50: a set of addresses. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_66cc50
{
    typedef void* KeyType;
    typedef SetValue ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef AddressHash_66cc50 HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
