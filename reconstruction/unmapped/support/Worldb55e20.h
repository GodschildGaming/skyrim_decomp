// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Worldb55e20: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after ahkpWorld
// Operationb55e20, Queueb55e20, RemoveNowb55e20, Removeb55e20, type, object, unk00, locked: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Operationb55e20
{
    std::uint8_t type;  // 00
    void* object;       // 08
};

struct Worldb55e20
{
    std::uint8_t unk00[0xF8];  // 00
    std::int32_t locked;       // F8

    void Queueb55e20(const Operationb55e20& a_operation);
    void RemoveNowb55e20(void* a_object);
    void Removeb55e20(void* a_object);
};
