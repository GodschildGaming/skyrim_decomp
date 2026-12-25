// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the layout and clear follow the merged FixedVector of unmapped/support/FixedVector_139e5c0.h
// SPDX-License-Identifier: CC0-1.0
// 0x1390360 MovableVector1390360<std::uint16_t, 8>::MovableVector1390360(MovableVector1390360&&)
// CI hash: 0x1390360 ??0?$MovableVector1390360@G$07@@QEAA@$$QEAV0@@Z
// 0x13fa300 MovableVector1390360<std::uint64_t, 9>::MovableVector1390360(MovableVector1390360&&)
// CI hash: 0x13fa300 ??0?$MovableVector1390360@_K$08@@QEAA@$$QEAV0@@Z
// 0x13fa3f0 MovableVector1390360<std::uint32_t, 18>::MovableVector1390360(MovableVector1390360&&)
// CI hash: 0x13fa3f0 ??0?$MovableVector1390360@I$0BC@@@QEAA@$$QEAV0@@Z
// Adapted bodies: clear and local, from FixedVector in unmapped/support/FixedVector_139e5c0.h
// Names as labelled in the header.
#include "MovableVector1390360.h"

// Takes over the elements of another vector of 16-bit numbers.
template Vector1390360::MovableVector1390360(Vector1390360&&) noexcept;

// Takes over the elements of another vector of 64-bit numbers.
template Vector13fa300::MovableVector1390360(Vector13fa300&&) noexcept;

// Takes over the elements of another vector of 32-bit numbers.
template Vector13fa3f0::MovableVector1390360(Vector13fa3f0&&) noexcept;
