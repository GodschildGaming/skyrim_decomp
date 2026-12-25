// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its exception data; declarations from the included headers).
// Code origin: written from the pinned image listing; clear, local, the allocator and the member layout follow FixedVector1281c90 in the merged unmapped/support/FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13fa000 FixedVector13fa000::FixedVector13fa000
// CI hash: 0x13fa000 ??0?$FixedVector13fa000@UElement13f2d00@@$07@@QEAA@$$QEAV0@@Z
// Adapted bodies: FixedVector13fa000::clear and local, from FixedVector1281c90 in unmapped/support/FixedVector1281c90.h (CC0-1.0).
#include "FixedVector13fa000.h"

// Builds a list from another one and leaves that one empty; the body is in the template.
template FixedVector13fa000<Element13f2d00, 8>::FixedVector13fa000(FixedVector13fa000&&) noexcept;
