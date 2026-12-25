// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe159f0 Functione159f0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_e159f0.h"

// Copies up to byteSize bytes from src to dst through a 16 KiB stack buffer, returning total bytes written.
std::int32_t Functione159f0(Stream_e159f0* dst, Stream_e159f0* src, std::int32_t byteSize)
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
