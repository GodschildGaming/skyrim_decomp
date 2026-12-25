// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb9cf0 hkOffsetOnlyStreamWriter::seek
// CI hash: 0xcb9cf0 ?seek@hkOffsetOnlyStreamWriter@@QEAAHHW4SeekWhence@@@Z
// Adapted bodies: none
#include "hkOffsetOnlyStreamWriter_cb9cf0.h"

// Moves the position, extends the known end when the position is past it, and reports success.
std::int32_t hkOffsetOnlyStreamWriter::seek(std::int32_t a_offset, SeekWhence a_whence)
{
    switch (a_whence) {
    case kSeekSet:
        m_offset = a_offset;
        break;
    case kSeekCur:
        m_offset += a_offset;
        break;
    case kSeekEnd:
        m_offset = m_end - a_offset;
        break;
    }
    m_end = m_offset > m_end ? m_offset : m_end;
    return 0;
}
