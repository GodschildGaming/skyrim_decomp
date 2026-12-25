// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original declarations from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTable_14ca030: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the BSTScatterTable the PDB lists as objectTypeToTypeID of the script virtual machine
// capacity, sentinel, entries, key, value, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled without the leading underscore
// Find, BSTScatterTableEntry_14ca030, unk00, unk10, unk20: GUESS(low)
// CRC32Calculator, CRC32Calculator::SizeOf64: STANDIN GUESS(low); only the hash function called here is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0, declared only
};

// One entry: the pooled string's address, its type number and the next entry of the chain.
struct BSTScatterTableEntry_14ca030
{
    std::uint64_t key;                   // 00
    std::uint32_t value;                 // 08
    BSTScatterTableEntry_14ca030* next;  // 10
};
static_assert(sizeof(BSTScatterTableEntry_14ca030) == 0x18, "the entry size the lookup scales by");

// A hash table from a pooled string to a number.
class BSTScatterTable_14ca030
{
public:
    bool Find(const std::uint64_t& a_key, std::uint32_t& a_value) const;  // compared: 0x14ca030

    std::uint8_t unk00[0xC];                 // 00
    std::uint32_t capacity;                  // 0C
    std::uint64_t unk10;                     // 10
    BSTScatterTableEntry_14ca030* sentinel;  // 18
    std::uint64_t unk20;                     // 20
    BSTScatterTableEntry_14ca030* entries;   // 28
};
static_assert(offsetof(BSTScatterTable_14ca030, capacity) == 0xC, "capacity offset");
static_assert(offsetof(BSTScatterTable_14ca030, entries) == 0x28, "entries offset");
