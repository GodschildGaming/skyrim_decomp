// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the members the graph variable functions use are declared
// GetGraphVariableBool, SetGraphVariableBool, SetGraphVariableFloat, SetGraphVariableInt: CRASHLOGGER_PDB(59818@2026.10.24)
// a_variableName, a_out, a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// projectDBData, behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionbca010: GUESS(low); CrashLogger gives this address only an address-based name on BShkbAnimationGraph
// ProjectDBData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the table the functions search is declared
// variableIndices, VariableIndexTable, VariableIndexEntry, Find, capacity, sentinel, entries, key, index, next, hash, entry: STANDIN GUESS(low); a chained hash table from a variable name to its index
// BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the stored pointer is declared
// HashKeyce25f0, hashOut: GUESS(low); the name most merged units give this callee
// hkbBehaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbVariableValue, i, f: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbVariableValueSet, m_wordVariableValues, hkArray, hkArray::_data, _size: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BShkbUtils, GetCurrentVariableSetFromGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// variableSet, found: GUESS(low)
// a_graph, unk000, unk00, unk10, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkbBehaviorGraph;

class BSFixedString
{
public:
    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// One slot of the table: a variable name, its index, and the next slot of the same chain.
struct VariableIndexEntry
{
    BSFixedString       key;    // 00
    std::int32_t        index;  // 08
    VariableIndexEntry* next;   // 10
};
static_assert(sizeof(VariableIndexEntry) == 0x18, "VariableIndexEntry size");
static_assert(offsetof(VariableIndexEntry, index) == 0x08, "VariableIndexEntry::index offset");
static_assert(offsetof(VariableIndexEntry, next) == 0x10, "VariableIndexEntry::next offset");

struct VariableIndexTable
{
    // Returns the index stored for a variable name, or -1 when the name is not in the table.
    std::int32_t Find(const BSFixedString& a_variableName) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_variableName._data);
        if (entries) {
            const VariableIndexEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key._data == a_variableName._data) {
                        return entry->index;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return -1;
    }

    std::uint8_t        unk00[0xC];  // 00
    std::uint32_t       capacity;    // 0C
    std::uint8_t        unk10[0x8];  // 10
    VariableIndexEntry* sentinel;    // 18
    std::uint8_t        unk20[0x8];  // 20
    VariableIndexEntry* entries;     // 28
};
static_assert(offsetof(VariableIndexTable, capacity) == 0x0C, "VariableIndexTable::capacity offset");
static_assert(offsetof(VariableIndexTable, sentinel) == 0x18, "VariableIndexTable::sentinel offset");
static_assert(offsetof(VariableIndexTable, entries) == 0x28, "VariableIndexTable::entries offset");

struct ProjectDBData
{
    std::uint8_t       unk00[0x70];      // 00
    VariableIndexTable variableIndices;  // 70
};
static_assert(offsetof(ProjectDBData, variableIndices) == 0x70, "ProjectDBData::variableIndices offset");

union hkbVariableValue
{
    std::int32_t i;
    float        f;
};
static_assert(sizeof(hkbVariableValue) == 0x4, "hkbVariableValue size");

template <class T>
struct hkArray
{
    T*           _data;  // 00
    std::int32_t _size;  // 08
};

struct hkbVariableValueSet
{
    std::uint8_t              unk00[0x10];           // 00
    hkArray<hkbVariableValue> m_wordVariableValues;  // 10
};
static_assert(offsetof(hkbVariableValueSet, m_wordVariableValues) == 0x10, "hkbVariableValueSet::m_wordVariableValues offset");

namespace BShkbUtils
{
    hkbVariableValueSet* GetCurrentVariableSetFromGraph(hkbBehaviorGraph* a_graph);
}

class BShkbAnimationGraph
{
public:
    bool GetGraphVariableBool(const BSFixedString& a_variableName, bool& a_out) const;  // 0xbd5830
    bool SetGraphVariableBool(const BSFixedString& a_variableName, bool a_in);          // 0xbd6c20
    bool SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in);        // 0xbd6b60
    bool SetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t a_in);   // 0xbd6aa0
    hkbVariableValue* Functionbca010(const BSFixedString& a_variableName) const;        // 0xbca010

    std::uint8_t      unk000[0x200];  // 000
    ProjectDBData*    projectDBData;  // 200
    hkbBehaviorGraph* behaviorGraph;  // 208
};
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "BShkbAnimationGraph::projectDBData offset");
static_assert(offsetof(BShkbAnimationGraph, behaviorGraph) == 0x208, "BShkbAnimationGraph::behaviorGraph offset");
