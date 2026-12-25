// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5febc0 Function5febc0
// CI hash: 0x5febc0 ?Function5febc0@@YA_NPEAX_KPEAPEBEPEA_K23@Z
// Adapted bodies: none
#include "FreeFunction_5febc0.h"

#include <cstring>

// Takes a_size bytes from one block if it still holds that many, and says whether it did.
inline bool Take(void* a_dest, std::size_t a_size, const std::uint8_t** a_block, std::size_t* a_left)
{
    const bool fits = *a_left >= a_size;
    if (fits) {
        std::memcpy(a_dest, *a_block, a_size);
        *a_left -= a_size;
        *a_block += a_size;
    }
    return fits;
}

// Copies a_size bytes to a_dest from what is left of the first block and then from the second, moving
// each pointer past what it took and lowering its count. Returns false when the second block is too
// small; the part taken from the first block is then still consumed.
bool Function5febc0(void* a_dest, std::size_t a_size, const std::uint8_t** a_first, std::size_t* a_firstLeft,
    const std::uint8_t** a_second, std::size_t* a_secondLeft)
{
    const std::size_t head = *a_firstLeft;
    if (head) {
        if (a_size > head) {
            std::uint8_t* rest = static_cast<std::uint8_t*>(a_dest) + head;
            a_size -= head;
            Take(a_dest, head, a_first, a_firstLeft);
            return Take(rest, a_size, a_second, a_secondLeft);
        }
        return Take(a_dest, a_size, a_first, a_firstLeft);
    }
    return Take(a_dest, a_size, a_second, a_secondLeft);
}
