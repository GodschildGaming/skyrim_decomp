// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names and sibling symbol-file names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; the append follows reconstruction/bshavok/Ownerb58cc0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// Ownerb8b770, Schemeb8b770, scheme, commands, AddCommand0A, AddCommand0B, AddCommand00, kCommand0A, kCommand0B, kCommand00, array, unk00, unk10, unk18, unk1E, unk1F: GUESS(low) STANDIN; the owner classes are not identified; guess: the numbers are commands
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// Holds the list that the owner fills.
struct Schemeb8b770
{
    std::uint64_t         unk00[4];  // 00
    hkArray<std::int32_t> commands;  // 20
};
static_assert(offsetof(Schemeb8b770, commands) == 0x20, "commands offset");

class Ownerb8b770
{
public:
    enum Command : std::int32_t
    {
        kCommand00 = 0x00,
        kCommand0A = 0x0A,
        kCommand0B = 0x0B
    };

    void AddCommand0A();  // compared: 0xb8b770
    void AddCommand0B();  // compared: 0xb8b7d0
    void AddCommand00();  // compared: 0xb8c710

    std::uint64_t unk00;     // 00
    Schemeb8b770* scheme;    // 08
    std::uint64_t unk10;     // 10
    std::uint8_t  unk18[6];  // 18
    bool          unk1E;     // 1E
    bool          unk1F;     // 1F
};
static_assert(offsetof(Ownerb8b770, unk1E) == 0x1E, "unk1E offset");
