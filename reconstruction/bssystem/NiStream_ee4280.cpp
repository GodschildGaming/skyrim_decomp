// Source exposure: mixed (the pinned image listing; CrashLogger name map; through NiStream_ee4280.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee4280 NiStream_ee4280::Save2
// CI hash: 0xee4280 ?Save2@NiStream_ee4280@@QEAA_NAEAPEADAEAH@Z
// Adapted bodies: none.
#include "NiStream_ee4280.h"

// Saves into a memory stream and hands out its buffer and the number of bytes written.
bool NiStream_ee4280::Save2(char*& a_buffer, int& a_size)
{
    NiMemStream_ee4280 stream;
    bool saved = Save1(stream);
    a_size = stream.end;
    a_buffer = stream.Str();
    return saved;
}
