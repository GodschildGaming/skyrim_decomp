// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x2967b0 Owner2967b0::GetGroup
// Adapted bodies: none.
// CI hash: 0x2967b0 ?GetGroup@Owner2967b0@@QEAAPEA_KI@Z
#include "Owner2967b0_2967b0.h"

// guess: gives the group that belongs to a kind number, or null for a kind without one.
std::uint64_t* Owner2967b0::GetGroup(std::uint32_t a_kind)
{
    std::uint64_t* result = nullptr;
    switch (a_kind) {
    case Kind42:
        result = unkC0;
        break;
    case Kind41:
        result = unk80;
        break;
    case Kind43:
        result = unk140;
        break;
    case Kind28:
        result = unk100;
        break;
    case Kind40:
        result = unk1C0;
        break;
    case Kind47:
        result = unk200;
        break;
    }
    return result;
}
