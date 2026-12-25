// Source exposure: mixed (CrashLogger PDB names; FNV sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FutBinaryFileC: EXE_RTTI
// m_fname, fileId, fptr: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); names only
// Slot01, Slot02, Slot03, Slot04, Slot07, Slot08, Write, Read, Seek, Close, a_buffer, a_size, a_count, kReadError, kWriteError: GUESS(low)
// ArrowProjectile::DamageObject, ArrowProjectile::GetFullLODRef: CRASHLOGGER_PDB(59818@2026.10.24); that source's names for the two compared functions, not used as names here,
// because the functions are in slots 05 and 06 of the tables of FutBinaryFileC and BSResourceFaceGenBinaryFile.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <string>

// A binary file that is read and written through the C library.
class FutBinaryFileC
{
public:
    virtual ~FutBinaryFileC();                                                              // 00
    virtual void Slot01();                                                                  // 01
    virtual void Slot02();                                                                  // 02
    virtual void Slot03();                                                                  // 03
    virtual void Slot04();                                                                  // 04
    virtual bool Write(const void* a_buffer, std::uint32_t a_size, std::uint32_t a_count);  // 05; compared: 0x15a0810
    virtual bool Read(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count);         // 06; compared: 0x15a0890
    virtual void Slot07();                                                                  // 07
    virtual void Slot08();                                                                  // 08
    virtual void Seek();                                                                    // 09
    virtual void Close();                                                                   // 0A

    std::string m_fname;  // 08
    std::string fileId;   // 28
    std::FILE* fptr;      // 48
};
static_assert(offsetof(FutBinaryFileC, fptr) == 0x48, "FutBinaryFileC::fptr offset");

// Codes the two functions record for a failure.
constexpr std::int32_t kReadError = 1;
constexpr std::int32_t kWriteError = 6;
