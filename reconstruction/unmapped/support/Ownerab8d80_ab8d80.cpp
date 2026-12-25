// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab8d80 Ownerab8d80::Functionab8d80
// CI hash: 0xab8d80 ?Functionab8d80@Ownerab8d80@@QEBAPEBD_K@Z
// Adapted bodies: none.
#include "Ownerab8d80_ab8d80.h"

// guess: looks up the offset stored for a_id and returns the text at that offset. Returns null when
// the low 32 bits of the looked up value are negative, as they are when a_id has no entry.
const char* Ownerab8d80::Functionab8d80(std::uint64_t a_id) const
{
    const std::int32_t offset = static_cast<std::int32_t>(offsets.Calleeaa6960(a_id, kNotFound));
    if (offset >= 0) {
        return text + offset;
    }
    return nullptr;
}
