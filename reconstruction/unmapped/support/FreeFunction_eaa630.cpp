// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaa630 Functioneaa630
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_eaa630.h"

// Copies up to byteSize bytes from src to dst through a 16 KiB stack buffer, returning total bytes written.
std::int32_t Functioneaa630(Stream_eaa630* dst, Stream_eaa630* src, std::int32_t byteSize)
{
    std::uint8_t buffer[0x4000];
    std::int32_t total = 0;

    while (byteSize != 0) {
        std::int32_t chunk = (byteSize > 0x4000) ? 0x4000 : byteSize;
        std::int32_t bytesRead = src->Vfunc10(buffer, chunk);
        std::int32_t bytesWritten = 0;
        if (bytesRead > 0) {
            bytesWritten = dst->Vfunc09(buffer, bytesRead);
        }
        total += bytesWritten;
        byteSize -= bytesWritten;
        if (bytesWritten < chunk) {
            break;
        }
    }

    return total;
}
