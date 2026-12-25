// Source exposure: mixed (community declarations; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing, shaped like the merged unit 0x25e6f0 (TESFile_25e6f0); the byte swap repeats the merged unit 0x3cc580 (Obj3cc580).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ca720 TESFile::Function3ca720
// Adapted bodies: Obj3cc580::Function3cc580 repeats the merged unit reconstruction/unmapped/support/Obj3cc580.cpp, whose sibling source the header cites.
#include "TESFile_3ca720.h"

#include <intrin.h>

// Swaps the byte order of the 32-bit field and the eleven 16-bit fields after it; the separate copy is at 0x3cc580.
inline void Obj3cc580::Function3cc580()
{
    // byte order swap: the file may store the record big endian
    word00 = _byteswap_ulong(word00);
    for (int i = 0; i < 11; ++i) {
        // byte order swap: the file may store the record big endian
        fields[i] = _byteswap_ushort(fields[i]);
    }
}

// Reads one record from the current chunk and swaps it when the file is big endian; returns whether the read worked.
bool TESFile::Function3ca720(Obj3cc580* a_record)
{
    // A chunk shorter than the record leaves part of the old contents, so those are swapped to file order first.
    if (isBigEndian && actualChunkSize < sizeof(Obj3cc580)) {
        a_record->Function3cc580();
    }
    const bool read = ReadData(a_record, sizeof(Obj3cc580));
    if (isBigEndian) {
        a_record->Function3cc580();
    }
    return read;
}
