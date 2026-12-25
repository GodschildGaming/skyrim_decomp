// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included header).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaac3c0 hkBufferedStreamReader::read
// CI hash: 0xaac3c0 ?read@hkBufferedStreamReader@@UEAAHPEAXH@Z
// Adapted bodies: hkBufferedStreamReader::read, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/io/reader/buffered/hkbufferedstreamreader.cpp:156 (hkBufferedStreamReader_read)
#include "hkBufferedStreamReader_aac3c0.h"

// Copies bytes out of the buffer, filling it again whenever it runs out, and returns how many were read.
std::int32_t hkBufferedStreamReader::read(void* a_buffer, std::int32_t a_numBytes)
{
    char*        destination = static_cast<char*>(a_buffer);
    std::int32_t remaining = a_numBytes;
    std::int32_t available = m_end - m_current;

    while (remaining > available) {
        CopyBytes(destination, m_buffer + m_current, available);
        m_current += available;
        destination += available;
        remaining -= available;

        if (FillBuffer(-1) != 0) {
            return a_numBytes - remaining;
        }
        available = m_end - m_current;
    }

    CopyBytes(destination, m_buffer + m_current, remaining);
    m_current += remaining;
    return a_numBytes;
}
