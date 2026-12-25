// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkOffsetOnlyStreamWriter: CRASHLOGGER_PDB(59818@2026.10.24)
// seek, SeekWhence, kSeekSet, kSeekCur, kSeekEnd, m_offset, m_end, unk08, unk0C, a_offset, a_whence: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Where a seek distance is counted from.
enum SeekWhence
{
    kSeekSet = 0,
    kSeekCur = 1,
    kSeekEnd = 2,
};

// A writer that keeps no data and only follows the position; the matched constructor's header keeps both positions as one field.
class hkOffsetOnlyStreamWriter
{
public:
    virtual ~hkOffsetOnlyStreamWriter();  // 00

    std::int32_t seek(std::int32_t a_offset, SeekWhence a_whence);

    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::int32_t  m_offset;  // 10
    std::int32_t  m_end;     // 14
};
static_assert(offsetof(hkOffsetOnlyStreamWriter, m_offset) == 0x10, "position offset");
