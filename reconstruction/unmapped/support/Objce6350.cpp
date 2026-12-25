// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce6350 Objce6350::Functionce6350
// CI hash: 0xce6350 ?Functionce6350@Objce6350@@SAIPEAX_K@Z
// Adapted bodies: none.
#include "Objce6350.h"

// Returns the number of 8-byte units a size needs, less one; the first argument is not used.
std::uint32_t Objce6350::Functionce6350(void* a_unused, std::uint64_t a_size)
{
    return static_cast<std::uint32_t>((a_size + 7) >> 3) - 1;
}
