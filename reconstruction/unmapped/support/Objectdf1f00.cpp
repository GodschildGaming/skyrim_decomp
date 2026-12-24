// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdf1f00 Objectdf1f00::GetEC
// CI hash: 0xdf1f00 ?GetEC@Objectdf1f00@@QEBAHXZ
// 0xdf1f60 Objectdf1f00::Get30
// CI hash: 0xdf1f60 ?Get30@Objectdf1f00@@QEBAHXZ
// 0xdf1f70 Objectdf1f00::Get34
// CI hash: 0xdf1f70 ?Get34@Objectdf1f00@@QEBAHXZ
// 0xdf1f80 Objectdf1f80::Get670
// CI hash: 0xdf1f80 ?Get670@Objectdf1f80@@QEBAHXZ
// 0xe92250 Objecte92250::Get14
// CI hash: 0xe92250 ?Get14@Objecte92250@@QEBAHXZ
// 0xe93090 Objecte93090::Get2C
// CI hash: 0xe93090 ?Get2C@Objecte93090@@QEBAHXZ
// 0xebb190 Objectebb190::GetCC
// CI hash: 0xebb190 ?GetCC@Objectebb190@@QEBAHXZ
// 0xebb360 Objectebb360::GetC0
// CI hash: 0xebb360 ?GetC0@Objectebb360@@QEBAHXZ
// 0xebb370 Objectebb360::GetBC
// CI hash: 0xebb370 ?GetBC@Objectebb360@@QEBAHXZ
// 0x12fc920 Object12fc920::Get400
// CI hash: 0x12fc920 ?Get400@Object12fc920@@QEBAHXZ
// 0x12fca90 Object12fca90::Get430
// CI hash: 0x12fca90 ?Get430@Object12fca90@@QEBAHXZ
// 0x159aec0 Object159aec0::Get168
// CI hash: 0x159aec0 ?Get168@Object159aec0@@QEBAHXZ
// 0x15f4ba0 Object15f4ba0::GetText58
// CI hash: 0x15f4ba0 ?GetText58@Object15f4ba0@@QEBAPEBDXZ
// 0x15f5940 Object15f5940::GetText20
// CI hash: 0x15f5940 ?GetText20@Object15f5940@@QEBAPEBDXZ
// 0x15f5990 Object15f5940::SetClampedA8
// CI hash: 0x15f5990 ?SetClampedA8@Object15f5940@@QEAAXM@Z
// 0x15f59b0 Object15f5940::SetClampedA4
// CI hash: 0x15f59b0 ?SetClampedA4@Object15f5940@@QEAAXM@Z
// 0x15f59d0 Object15f5940::SetClampedA0
// CI hash: 0x15f59d0 ?SetClampedA0@Object15f5940@@QEAAXM@Z
// 0x15f5d50 Object15f5d50::SetClamped9C
// CI hash: 0x15f5d50 ?SetClamped9C@Object15f5d50@@QEAAXM@Z
// Adapted bodies: none.
#include "Objectdf1f00.h"

// unk28->unkEC, or 0 when unk28 is missing.
std::int32_t Objectdf1f00::GetEC() const
{
    return unk28 ? unk28->unkEC : 0;
}

// unk28->unk30, or 0 when unk28 is missing.
std::int32_t Objectdf1f00::Get30() const
{
    return unk28 ? unk28->unk30 : 0;
}

// unk28->unk34, or 0 when unk28 is missing.
std::int32_t Objectdf1f00::Get34() const
{
    return unk28 ? unk28->unk34 : 0;
}

// unk20->unk670, or 0 when unk20 is missing.
std::int32_t Objectdf1f80::Get670() const
{
    return unk20 ? unk20->unk670 : 0;
}

// unk08->unk14, or 0 when unk08 is missing.
std::int32_t Objecte92250::Get14() const
{
    return unk08 ? unk08->unk14 : 0;
}

// unk00->unk2C.
std::int32_t Objecte93090::Get2C() const
{
    return unk00->unk2C;
}

// unk00->unkCC.
std::int32_t Objectebb190::GetCC() const
{
    return unk00->unkCC;
}

// unk00->unkC0.
std::int32_t Objectebb360::GetC0() const
{
    return unk00->unkC0;
}

// unk00->unkBC.
std::int32_t Objectebb360::GetBC() const
{
    return unk00->unkBC;
}

// The value of unk400.
std::int32_t Object12fc920::Get400() const
{
    return unk400;
}

// The value of unk430.
std::int32_t Object12fca90::Get430() const
{
    return unk430;
}

// The value of unk168.
std::int32_t Object159aec0::Get168() const
{
    return unk168;
}

// The characters of a text.
const char* Object15f4ba0::GetText58() const
{
    return unk58.c_str();
}

// The characters of a text.
const char* Object15f5940::GetText20() const
{
    return unkB0->unk20.c_str();
}

// Sets unkA8, kept between 0 and 1.
void Object15f5940::SetClampedA8(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unkA8 = value < 1.0f ? value : 1.0f;
}

// Sets unkA4, kept between 0 and 1.
void Object15f5940::SetClampedA4(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unkA4 = value < 1.0f ? value : 1.0f;
}

// Sets unkA0, kept between 0 and 1.
void Object15f5940::SetClampedA0(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unkA0 = value < 1.0f ? value : 1.0f;
}

// Sets unk9C, kept between 0 and 1.
void Object15f5d50::SetClamped9C(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unk9C = value < 1.0f ? value : 1.0f;
}
