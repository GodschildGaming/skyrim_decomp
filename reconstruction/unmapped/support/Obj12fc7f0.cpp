// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc7f0 Obj12fc7f0::Function12fc7f0
// CI hash: 0x12fc7f0 ?Function12fc7f0@Obj12fc7f0@@QEAAPEA_KXZ
// 0x12fc800 Obj12fc7f0::Function12fc800
// CI hash: 0x12fc800 ?Function12fc800@Obj12fc7f0@@QEAAPEA_KXZ
// 0x12fc9b0 Obj12fc7f0::Function12fc9b0
// CI hash: 0x12fc9b0 ?Function12fc9b0@Obj12fc7f0@@QEAAPEA_KXZ
// 0x12fcae0 Obj12fc7f0::Function12fcae0
// CI hash: 0x12fcae0 ?Function12fcae0@Obj12fc7f0@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj12fc7f0.h"

// Returns the address of one member.
std::uint64_t* Obj12fc7f0::Function12fc7f0()
{
    return &unk16A8;
}

// Returns the address of one member.
std::uint64_t* Obj12fc7f0::Function12fc800()
{
    return &unk1740;
}

// Returns the address of one member.
std::uint64_t* Obj12fc7f0::Function12fc9b0()
{
    return &unk1870;
}

// Whether the pointer is set.
bool Obj12fc7f0::Function12fcae0() const
{
    return unk1738 != nullptr;
}
