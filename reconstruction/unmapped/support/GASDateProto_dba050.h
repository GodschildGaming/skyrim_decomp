// Source exposure: mixed (Skyrim LE symbol map; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape of the script function follows the merged unit unmapped/support/GASDateProto_dbaa00, and the number result follows unmapped/support/FreeFunction_db6a60.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateProto_dba050, GASDateProto_dba050::DateGetHours: SYMBOLS(tesv-2013-map) STANDIN; the suffix is the address
// CheckThisPtr_d0c840, ThisPtrError_d0dd80: SYMBOLS(tesv-2013-map); the suffix is the address
// DropRefs_d0cd70: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// GASDate, GASDateProto, g_className_1a2d528: declared in the included GASDateProto_dbaa00.h, labelled there
// Calldba050, Valuedba050, SetNumber, type, number, unk01, unk00, result, thisPtr, kNumber, kFirstCounted: GUESS(low) STANDIN; partial views of GASFnCall and GASValue
#pragma once

#include "GASDateProto_dbaa00.h"

#include <cstddef>
#include <cstdint>

// A script value that receives a result. The merged views of GASValue lack the number member.
class Valuedba050
{
public:
    void DropRefs_d0cd70();  // gives back what the value refers to

    // Makes the value a number. Values from kFirstCounted on refer to something that is given back first.
    void SetNumber(double a_number)
    {
        if (type >= kFirstCounted) {
            DropRefs_d0cd70();
        }
        number = a_number;
        type = kNumber;
    }

    static constexpr std::uint8_t kNumber = 3;
    static constexpr std::uint8_t kFirstCounted = 5;

    std::uint8_t type;      // 00
    std::uint8_t unk01[7];  // 01
    double number;          // 08
};
static_assert(offsetof(Valuedba050, number) == 0x8, "Valuedba050::number offset");

// The result and the target object of one script call. The merged view of it, Calldbaa00, lacks the result.
class Calldba050
{
public:
    bool CheckThisPtr_d0c840(std::uint32_t a_objectType) const;
    void ThisPtrError_d0dd80(const char* a_className, const char* a_source, std::int32_t a_line) const;

    std::uint64_t unk00;          // 00
    Valuedba050* result;          // 08
    GASObjectInterface* thisPtr;  // 10
};
static_assert(offsetof(Calldba050, result) == 0x8, "Calldba050::result offset");
static_assert(offsetof(Calldba050, thisPtr) == 0x10, "Calldba050::thisPtr offset");

// The prototype of the script Date class. The merged GASDateProto does not declare this script function.
class GASDateProto_dba050
{
public:
    static void DateGetHours(const Calldba050& a_call);  // compared: 0xdba050
};
