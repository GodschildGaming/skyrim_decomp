// Source exposure: mixed (CrashLogger PDB names and the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the swap loop follows the matched 0x1d8e30 (reconstruction/skyrim_shared/forms/TESFile_1d8e30.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3416c0 ReadHalfWords3416c0
// CI hash: 0x3416c0 ?ReadHalfWords3416c0@@YA_NPEAVTESFile@@PEAGI@Z
// Adapted bodies: none
#include "FreeFunction_3416c0.h"

#include <intrin.h>

// Reads the half words in one call, then turns each around in place for a big-endian file.
bool ReadHalfWords3416c0(TESFile* a_file, std::uint16_t* a_words, std::uint32_t a_count)
{
    const bool result = a_file->ReadData(a_words, 2 * a_count);
    if (a_file->bigEndian && a_count) {
        std::uint16_t* to = a_words;
        std::size_t left = a_count;
        do {
            const std::uint16_t word = *a_words++;
            // the file stores its words in the other byte order
            *to++ = _byteswap_ushort(word);
            --left;
        } while (left);
    }
    return result;
}
