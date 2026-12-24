// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe7f4f0 Ownere7f4f0::Functione7f4f0
// CI hash: 0xe7f4f0 ?Functione7f4f0@Ownere7f4f0@@QEAAXII@Z
// Adapted bodies: none.
#include "Ownere7f4f0_e7f4f0.h"

// guess: writes the four bytes of value, lowest byte first, to the consecutive addresses starting at address.
void Ownere7f4f0::Functione7f4f0(std::uint32_t address, std::uint32_t value)
{
    ByteAt(address) = static_cast<std::uint8_t>(value);
    ByteAt(address + 1) = static_cast<std::uint8_t>(value >> 8);
    ByteAt(address + 2) = static_cast<std::uint8_t>(value >> 16);
    ByteAt(address + 3) = static_cast<std::uint8_t>(value >> 24);
}
