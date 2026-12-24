// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129f360 Obj129f360::Function129f360
// CI hash: 0x129f360 ?Function129f360@Obj129f360@@QEBAEXZ
// Adapted bodies: none.
#include "Obj129f360.h"

// Returns one of the state bytes of the service.
std::uint8_t Obj129f360::Function129f360() const
{
    return service->unk0A;
}
