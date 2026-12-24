// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xee3980 NiStream::NiStream
// CI hash: 0xee3980 ??0NiStream@@QEAA@XZ
// Adapted bodies: none.
#include "NiStream_ee3980.h"

// Prepare empty stream collections, apply the default versions and clear the file and error state.
NiStream::NiStream() :
    limit(100), objects(1024), roots(1), reader(nullptr), writer(nullptr),
    mode(2), first(-1), last(-1), error(0)
{
    message[0] = '\0';
    input = nullptr;
    output = nullptr;
    version = NiStreamVersion;
    revision = NiStreamRevision;
    readEnabled = true;
    writeEnabled = true;
    path[0] = '\0';
    link = nullptr;
    NiStreamActive = true;
    status = 0;
    error = 0;
    message[0] = '\0';
    source = nullptr;
    position = 0;
    flags = 0;
    pending = false;
    buffer = nullptr;
    length = 0;
    std::memset(fileName, 0, sizeof(fileName));
    std::memset(directory, 0, sizeof(directory));
}
