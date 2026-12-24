// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x142a4b0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf01810 BSResourceNiBinaryStream::Functionf01810
// CI hash: 0xf01810 ?Functionf01810@BSResourceNiBinaryStream@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x142a4b0 (leaves/NullSafePtrGet)
#include "BSResourceNiBinaryStream_f01810.h"

// Returns the total size of the stream, or zero when there is none.
std::uint32_t BSResourceNiBinaryStream::Functionf01810() const
{
    if (stream) {
        return stream->totalSize;
    }
    return 0;
}
