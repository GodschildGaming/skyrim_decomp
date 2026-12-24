// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB layout; names from the 2013 symbol map).
// Code origin: adapted from the matched twin 0x1d2220 (skyrim/ai/combat/BGSBlockBashData_1d2220); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// BaseExtraList_156940: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); a view of BaseExtraList, whose table the constructor stores
// BaseExtraList_156940::BaseExtraList_156940: SYMBOLS(tesv-2013-map); the constructor of BaseExtraList
// BSExtraData, data, presence, BaseExtraList_156940::~BaseExtraList_156940: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;

// The merged BaseExtraList_17c090.h gives the members other types; these follow the CrashLogger layout.
class BaseExtraList_156940
{
public:
    BaseExtraList_156940();
    virtual ~BaseExtraList_156940();  // 00

    BSExtraData*   data;      // 08
    std::uint64_t* presence;  // 10
};
static_assert(sizeof(BaseExtraList_156940) == 0x18, "BaseExtraList size");
static_assert(offsetof(BaseExtraList_156940, presence) == 0x10, "presence offset");
