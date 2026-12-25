// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd951a0 Objd951a0::Functiond951a0
// CI hash: 0xd951a0 ?Functiond951a0@Objd951a0@@QEBA_NI@Z
// 0xd951b0 Objd951a0::Functiond951b0
// CI hash: 0xd951b0 ?Functiond951b0@Objd951a0@@QEBA_NAEBV1@@Z
// Adapted bodies: none.
#include "Objd951a0.h"

// Whether the stored value comes before another.
bool Objd951a0::Functiond951a0(std::uint32_t a_value) const
{
    return static_cast<std::int32_t>(unk04 - a_value) < 0;
}

// Whether the stored value comes before that of another object.
bool Objd951a0::Functiond951b0(const Objd951a0& a_other) const
{
    return static_cast<std::int32_t>(unk04 - a_other.unk04) < 0;
}
