// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4e46f0 Object4e46f0::AddSize
// CI hash: 0x4e46f0 ?AddSize@Object4e46f0@@QEAA_NXZ
// 0x834170 Object834170::GetLevel38
// CI hash: 0x834170 ?GetLevel38@Object834170@@QEBAHXZ
// 0x8356a0 Object8356a0::GetLevel38
// CI hash: 0x8356a0 ?GetLevel38@Object8356a0@@QEBAHXZ
// 0x835a80 Object835a80::GetLevel38
// CI hash: 0x835a80 ?GetLevel38@Object835a80@@QEBAHXZ
// 0x836280 Object836280::GetLevel38
// CI hash: 0x836280 ?GetLevel38@Object836280@@QEBAHXZ
// 0x836920 Object836920::GetLevel38
// CI hash: 0x836920 ?GetLevel38@Object836920@@QEBAHXZ
// 0x836bc0 Object836bc0::GetLevel38
// CI hash: 0x836bc0 ?GetLevel38@Object836bc0@@QEBAHXZ
// 0x836f20 Object836f20::GetLevel38
// CI hash: 0x836f20 ?GetLevel38@Object836f20@@QEBAHXZ
// 0x837770 Object837770::GetLevel38
// CI hash: 0x837770 ?GetLevel38@Object837770@@QEBAHXZ
// 0x837f90 Object837f90::GetLevel38
// CI hash: 0x837f90 ?GetLevel38@Object837f90@@QEBAHXZ
// 0xccb0c0 Objectccb0c0::Get64
// CI hash: 0xccb0c0 ?Get64@Objectccb0c0@@QEBAHXZ
// 0xd6bbf0 Objectd6bbf0::Get90
// CI hash: 0xd6bbf0 ?Get90@Objectd6bbf0@@QEBAHXZ
// Adapted bodies: none.
#include "Object4e46f0.h"

// Adds the size of one value.
bool Object4e46f0::AddSize()
{
    unk08 += 4;
    return true;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object834170::GetLevel38() const
{
    return g_value20a2aa0 > unk38 ? 3 : 2;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object8356a0::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object835a80::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object836280::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object836920::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object836bc0::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object836f20::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object837770::GetLevel38() const
{
    return g_value20a2a88 > unk38 ? 5 : 4;
}

// A level that is one higher while unk38 is below a limit.
std::int32_t Object837f90::GetLevel38() const
{
    return g_value20a2fc8 > unk38 ? 5 : 4;
}

// unkF8->unk64, or 0 when unkF8 is missing.
std::int32_t Objectccb0c0::Get64() const
{
    return unkF8 ? unkF8->unk64 : 0;
}

// unk00->unk90.
std::int32_t Objectd6bbf0::Get90() const
{
    return unk00->unk90;
}
