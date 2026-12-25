// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout agrees with the merged constructor 0x159fbf0.
// SPDX-License-Identifier: CC0-1.0
// FutBinaryFileC: STANDIN EXE_RTTI; the merged class of this name does not declare the function the destructor calls
// FutBinaryFileC::~FutBinaryFileC: CRASHLOGGER_PDB(59818@2026.10.24)
// Function15a0990, prefix, name, unk48: GUESS(low); the call at 0x15a0990 is merged on a placeholder owner, Obj15a0990
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

class FutBinaryFileC
{
public:
    virtual ~FutBinaryFileC();  // compared: 0x427820

    void Function15a0990();  // callee at 0x15a0990, not compared here

    std::string   prefix;  // 08
    std::string   name;    // 28
    std::uint64_t unk48;   // 48
};
static_assert(offsetof(FutBinaryFileC, prefix) == 0x08, "prefix offset");
static_assert(offsetof(FutBinaryFileC, name) == 0x28, "name offset");
static_assert(offsetof(FutBinaryFileC, unk48) == 0x48, "unk48 offset");
