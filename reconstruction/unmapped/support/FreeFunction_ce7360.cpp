// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce7360 Functionce7360
// CI hash: 0xce7360 ?Functionce7360@@YAXPEAEPEBE_K@Z
// Adapted bodies: none.
#include "FreeFunction_ce7360.h"

// Copy the payload directly or use its trailing copier and preserve that pointer.
void Functionce7360(unsigned char* destination, const unsigned char* source, std::size_t encodedSize)
{
    const auto size = (encodedSize & ~3u) - 16;
    if (encodedSize & 2) {
        const auto payload = size - sizeof(Copierce7360*);
        Copierce7360* copier;
        std::memcpy(&copier, &source[payload], sizeof(copier));
        copier->copy(destination, source, payload);
        std::memcpy(&destination[payload], &copier, sizeof(copier));
    } else {
        memmove_s(destination, size, source, size);
    }
}
