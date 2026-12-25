// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the state interface and the factory types come from the merged unit for 0x7b89e0
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// ChildStateEntry48c090: GUESS(low) STANDIN; the owner class is not identified
// ChildStateEntry48c090::LoadGame, ChildStateEntry48c090::unk00, ChildStateEntry48c090::unk04, ChildStateEntry48c090::child, LoadBuffer48c090, LoadBuffer48c090::LoadDataEndian_637e70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CustomActorPackageData_7b89e0.h"

// The merged PackageLoadBuffer lacks the plain data read.
class LoadBuffer48c090 : public PackageLoadBuffer
{
public:
    void LoadDataEndian_637e70(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70, declared only
};

// A number and the child state saved with it.
class ChildStateEntry48c090
{
public:
    void LoadGame(LoadBuffer48c090* a_buf, CustomActorPackageData* a_owner);  // compared: 0x48c090

    std::uint32_t unk00;    // 00
    std::uint32_t unk04;    // 04
    PackageSubData* child;  // 08
};
static_assert(offsetof(ChildStateEntry48c090, child) == 0x08, "the child sits at 0x08");
