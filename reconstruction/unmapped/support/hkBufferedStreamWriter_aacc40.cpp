// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through bshavok/hkReferencedObjectInlineView.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaacc40 hkBufferedStreamWriter::tell
// CI hash: 0xaacc40 ?tell@hkBufferedStreamWriter@@UEAAHXZ
// Adapted bodies: none.
#include "hkBufferedStreamWriter_aacc40.h"

// Returns m_size plus the position the stream's tell reports, or m_size alone without a stream.
// A negative position gives -1.
std::int32_t hkBufferedStreamWriter::tell()
{
    std::int32_t position;
    if (m_stream) {
        position = m_stream->tell();
        if (position < 0) {
            return -1;
        }
    } else {
        position = 0;
    }
    return m_size + position;
}
