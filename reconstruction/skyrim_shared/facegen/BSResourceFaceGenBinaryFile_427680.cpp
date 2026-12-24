// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x427680 BSResourceFaceGenBinaryFile::Function427680
// Adapted bodies: none
#include "BSResourceFaceGenBinaryFile_427680.h"

// Returns false without a stream. Otherwise reads a_count items of a_size bytes as single bytes; when that fails,
// reports the error with the file name and closes the file. Returns whether the read succeeded.
bool BSResourceFaceGenBinaryFile::Function427680(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count)
{
    bool read = false;
    if (unk50) {
        read = ReadElements(a_buffer, 1, a_count * a_size);
        if (!read) {
            ReportFileError(kReadErrorCode, m_fname);
            Close();
        }
    }
    return read;
}
