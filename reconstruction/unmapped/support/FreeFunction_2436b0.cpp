// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2436b0 Function2436b0
// Adapted bodies: none.
#include "FreeFunction_2436b0.h"

// Normalize path with the fixed prefix, prepare the archive entry, open a local stream, and process it when open.
bool Function2436b0(void* owner, const char* path, std::uint32_t value, bool flagA, bool flagB)
{
    bool result = false;
    NormalizedPath_2436b0 normalized(path, kPrefix_2436b0);

    Archive_2436b0* archive;
    GetArchive_2436b0(&archive, 0u);
    archive->VFunc08(normalized.text);

    LocalStream_2436b0 stream(normalized.text, archive);
    if (stream.isOpen) {
        result = ProcessStream_2436b0(owner, &stream, flagA, value, flagB);
    }

    return result;
}
