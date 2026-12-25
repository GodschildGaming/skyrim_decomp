// Source exposure: mixed (image RTTI; the pinned image listing; CrashLogger PDB names through TIStream_fe4b50.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfe46b0 (reconstruction/unmapped/support/BSIStream_fe46b0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xfe4900 BSOStream::BSOStream
// Adapted bodies: the compared body, from its twin 0xfe46b0 (reconstruction/unmapped/support/BSIStream_fe46b0.cpp)
// CI hash: 0xfe4900 ??0BSOStream@@QEAA@PEBDPEAX@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSOStream_fe4900.h"

// Opens the named resource for writing and hands the opened stream to the base.
BSOStream::BSOStream(const char* a_path, void* a_location) :
    TOStream(BSIOStreamTraits(a_path, true, a_location))
{
}
