// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included header).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaac470 hkBufferedStreamReader::skip
// CI hash: 0xaac470 ?skip@hkBufferedStreamReader@@UEAAHH@Z
// Adapted bodies: hkBufferedStreamReader::skip, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/io/reader/buffered/hkbufferedstreamreader.cpp:103 (SkipBytes)
#include "hkBufferedStreamReader_aac470.h"

// Moves on by a number of bytes, filling the buffer again whenever it runs out, and returns how many were skipped.
std::int32_t hkBufferedStreamReader::skip(std::int32_t a_numBytes)
{
    std::int32_t remaining = a_numBytes;
    std::int32_t available = m_end - m_current;

    while (remaining > available) {
        remaining -= available;
        if (FillBuffer(-1) != 0) {
            return a_numBytes - remaining;
        }
        available = m_end - m_current;
    }

    m_current += remaining;
    return a_numBytes;
}
