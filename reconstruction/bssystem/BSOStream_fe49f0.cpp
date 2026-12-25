// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged unmapped/support/BSIStream_fe47a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe49f0 BSOStream::BSOStream
// CI hash: 0xfe49f0 ??0BSOStream@@QEAA@AEBVBSResourceStreamPtr@@@Z
// Adapted bodies: BSOStream::BSOStream and the two constructors in the header from unmapped/support/BSIStream_fe47a0; the writable test is the other way round here.
#include "BSOStream_fe49f0.h"

// Opens a resource stream for writing, asks for its name and builds the binary output stream on it.
BSOStream::BSOStream(const BSResourceStreamPtr& a_stream)
    : BSTIOStream::TOStream<BSIOStreamTraits>(BSOStreamOpenArgs(a_stream))
{
}
