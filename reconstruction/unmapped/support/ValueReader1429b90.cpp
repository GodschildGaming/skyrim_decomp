// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1429b90 ValueReader1429b90::ReadSigned
// CI hash: 0x1429b90 ?ReadSigned@ValueReader1429b90@@QEAA?AW4ReadResult1429b90@@PEBDPEA_J@Z
// 0x1429c30 ValueReader1429b90::ReadUnsigned
// CI hash: 0x1429c30 ?ReadUnsigned@ValueReader1429b90@@QEAA?AW4ReadResult1429b90@@PEBDPEA_K@Z
// Adapted bodies: none.
#include "ValueReader1429b90.h"

namespace
{
// Translates a status of the library into the reader's own result.
inline ReadResult1429b90 ResultOf(std::int32_t a_status)
{
    if (a_status == 0) {
        return ReadResult1429b90::kDone;
    }
    if (a_status <= 14) {
        return ReadResult1429b90::kNotRead;
    }
    if ((a_status >= 20 && a_status <= 28) || a_status == 32) {
        return ReadResult1429b90::kUnk6;
    }
    switch (a_status) {
    case 30:
        return ReadResult1429b90::kUnk2;
    case 31:
        return ReadResult1429b90::kUnk4;
    case 33:
        return ReadResult1429b90::kUnk3;
    case 34:
        return ReadResult1429b90::kUnk5;
    default:
        return ReadResult1429b90::kUnk8;
    }
}
}  // namespace

// Reads a number that may be negative.
ReadResult1429b90 ValueReader1429b90::ReadSigned(const char* a_key, std::int64_t* a_out)
{
    std::int64_t unused = 0;
    return ResultOf(ReadSigned_13e6ad0(*value, a_key, a_out ? a_out : &unused));
}

// Reads a number that may not be negative.
ReadResult1429b90 ValueReader1429b90::ReadUnsigned(const char* a_key, std::uint64_t* a_out)
{
    std::uint64_t unused = 0;
    return ResultOf(ReadUnsigned_13e7330(*value, a_key, a_out ? a_out : &unused));
}
