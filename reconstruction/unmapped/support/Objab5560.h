// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/Objabeea0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// Objab5560, Functionab5560, table, count, mask, kTableBytes, kEmptyByte: GUESS(low) STANDIN; the owner class is unknown
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a hash table, given its first storage by the function below.
class Objab5560
{
public:
    static constexpr std::int32_t kTableBytes = 0x180;
    static constexpr std::int32_t kEmptyByte = 0xFF;

    Objab5560* Functionab5560();  // compared: 0xab5560

    void*        table;  // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C  guess: the number of entries less one
};
static_assert(offsetof(Objab5560, mask) == 0x0C, "Objab5560 mask offset");
