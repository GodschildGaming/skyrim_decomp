// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x118ac0 Object118ac0::GetText20
// CI hash: 0x118ac0 ?GetText20@Object118ac0@@QEBAPEBDXZ
// 0x118ad0 Object118ac0::GetText40
// CI hash: 0x118ad0 ?GetText40@Object118ac0@@QEBAPEBDXZ
// 0x133020 Object133020::GetText20
// CI hash: 0x133020 ?GetText20@Object133020@@QEBAPEBDXZ
// 0x1aa2f0 Object1aa2f0::Get2A8
// CI hash: 0x1aa2f0 ?Get2A8@Object1aa2f0@@QEBAHXZ
// 0x2d9490 Object2d9490::Get50
// CI hash: 0x2d9490 ?Get50@Object2d9490@@QEBAHXZ
// 0x317160 Object317160::Get14
// CI hash: 0x317160 ?Get14@Object317160@@QEBAHXZ
// 0x4e4680 Object4e4680::AddSize
// CI hash: 0x4e4680 ?AddSize@Object4e4680@@QEAA_NXZ
// 0x4e4690 Object4e4690::AddSize
// CI hash: 0x4e4690 ?AddSize@Object4e4690@@QEAA_NXZ
// 0x4e46a0 Object4e46a0::AddSize
// CI hash: 0x4e46a0 ?AddSize@Object4e46a0@@QEAA_NXZ
// 0x4e46b0 Object4e46b0::AddSize
// CI hash: 0x4e46b0 ?AddSize@Object4e46b0@@QEAA_NXZ
// 0x4e46c0 Object4e46c0::AddSize
// CI hash: 0x4e46c0 ?AddSize@Object4e46c0@@QEAA_NXZ
// 0x4e46d0 Object4e46d0::AddSize
// CI hash: 0x4e46d0 ?AddSize@Object4e46d0@@QEAA_NXZ
// 0x4e46e0 Object4e46e0::AddSize
// CI hash: 0x4e46e0 ?AddSize@Object4e46e0@@QEAA_NXZ
// Adapted bodies: none.
#include "Object118ac0.h"

// The characters of a text.
const char* Object118ac0::GetText20() const
{
    return unk20.c_str();
}

// The characters of a text.
const char* Object118ac0::GetText40() const
{
    return unk40.c_str();
}

// The characters of a text.
const char* Object133020::GetText20() const
{
    return unk20.c_str();
}

// The value of unk2A8.
std::int32_t Object1aa2f0::Get2A8() const
{
    return unk2A8;
}

// unk130->unk50, or 0 when unk130 is missing.
std::int32_t Object2d9490::Get50() const
{
    return unk130 ? unk130->unk50 : 0;
}

// unk40->unk14, or 0 when unk40 is missing.
std::int32_t Object317160::Get14() const
{
    return unk40 ? unk40->unk14 : 0;
}

// Adds the size of one value.
bool Object4e4680::AddSize()
{
    unk08 += 2;
    return true;
}

// Adds the size of one value.
bool Object4e4690::AddSize()
{
    unk08 += 2;
    return true;
}

// Adds the size of one value.
bool Object4e46a0::AddSize()
{
    unk08 += 4;
    return true;
}

// Adds the size of one value.
bool Object4e46b0::AddSize()
{
    unk08 += 4;
    return true;
}

// Adds the size of one value.
bool Object4e46c0::AddSize()
{
    unk08 += 8;
    return true;
}

// Adds the size of one value.
bool Object4e46d0::AddSize()
{
    unk08 += 8;
    return true;
}

// Adds the size of one value.
bool Object4e46e0::AddSize()
{
    unk08 += 4;
    return true;
}
