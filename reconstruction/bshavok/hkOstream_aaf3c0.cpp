// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaaf3c0 hkOstream::Flush
// CI hash: 0xaaf3c0 ?Flush@hkOstream@@QEAAXXZ
// Adapted bodies: none
#include "hkOstream_aaf3c0.h"

// Flushes the stream writer.
void hkOstream::Flush()
{
    writer->Flush();
}
