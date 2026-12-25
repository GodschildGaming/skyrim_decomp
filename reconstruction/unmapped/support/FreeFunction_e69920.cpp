// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe69920 Functione69920
// Adapted bodies: none
#include "FreeFunction_e69920.h"

#include <cstring>

// Compares two data blocks for equality across header fields, entry array, and payload bytes.
bool Functione69920(const DataBlocke69920* a_lhs, const DataBlocke69920* a_rhs)
{
    if (a_lhs->unk10 != a_rhs->unk10 ||
        a_lhs->unk14 != a_rhs->unk14 ||
        a_lhs->unk18 != a_rhs->unk18 ||
        a_lhs->unk1C != a_rhs->unk1C ||
        a_lhs->unk2C != a_rhs->unk2C ||
        a_lhs->dataSize != a_rhs->dataSize ||
        a_lhs->entryCount != a_rhs->entryCount) {
        return false;
    }

    if (!a_lhs->data) {
        return a_rhs->data == nullptr;
    }

    if (a_lhs->entryCount != 0 &&
        std::memcmp(a_lhs->entries, a_rhs->entries, a_lhs->entryCount * sizeof(std::uint32_t)) != 0) {
        return false;
    }

    return std::memcmp(a_lhs->data, a_rhs->data, a_lhs->dataSize) == 0;
}
