// Source exposure: mixed (CrashLogger PDB names; FNV sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15a0810 FutBinaryFileC::Write
// CI hash: 0x15a0810 ?Write@FutBinaryFileC@@UEAA_NPEBXII@Z
// 0x15a0890 FutBinaryFileC::Read
// CI hash: 0x15a0890 ?Read@FutBinaryFileC@@UEAA_NPEAXII@Z
// Adapted bodies: none.
#include "FutBinaryFileC_15a0810.h"

#include "unmapped/support/FreeFunction_159f770.h"

// Writes the items. On failure it records the error and closes the file.
bool FutBinaryFileC::Write(const void* a_buffer, std::uint32_t a_size, std::uint32_t a_count)
{
    if (!fptr) {
        return false;
    }
    if (std::fwrite(a_buffer, a_size, a_count, fptr) != a_count) {
        Function159f770(kWriteError, m_fname);
        Close();
        return false;
    }
    return true;
}

// Reads the items. On failure it records the error and closes the file.
bool FutBinaryFileC::Read(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count)
{
    if (!fptr) {
        return false;
    }
    if (std::fread(a_buffer, a_size, a_count, fptr) != a_count) {
        Function159f770(kReadError, m_fname);
        Close();
        return false;
    }
    return true;
}
