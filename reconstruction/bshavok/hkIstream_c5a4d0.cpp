// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5a4d0 hkIstream::Read
// CI hash: 0xc5a4d0 ?Read@hkIstream@@QEAAHPEAXH@Z
// Adapted bodies: none
#include "hkIstream_c5a4d0.h"

// Reads from the stream reader and gives the number of bytes read.
std::int32_t hkIstream::Read(void* a_buffer, std::int32_t a_size)
{
    return reader->Read(a_buffer, a_size);
}
