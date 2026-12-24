// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1601bb0 Object1601bb0::GetText58
// CI hash: 0x1601bb0 ?GetText58@Object1601bb0@@QEBAPEBDXZ
// 0x1608330 Object1608330::GetText58
// CI hash: 0x1608330 ?GetText58@Object1608330@@QEBAPEBDXZ
// 0x160a480 Object160a480::GetText20
// CI hash: 0x160a480 ?GetText20@Object160a480@@QEBAPEBDXZ
// 0x160a530 Object160a480::SetClampedA8
// CI hash: 0x160a530 ?SetClampedA8@Object160a480@@QEAAXM@Z
// 0x160a550 Object160a480::SetClampedA4
// CI hash: 0x160a550 ?SetClampedA4@Object160a480@@QEAAXM@Z
// 0x160a570 Object160a480::SetClampedA0
// CI hash: 0x160a570 ?SetClampedA0@Object160a480@@QEAAXM@Z
// 0x160a590 Object160a480::SetClamped9C
// CI hash: 0x160a590 ?SetClamped9C@Object160a480@@QEAAXM@Z
// 0x1614ec0 Object1614ec0::GetText58
// CI hash: 0x1614ec0 ?GetText58@Object1614ec0@@QEBAPEBDXZ
// 0x1620e20 Object1620e20::GetText58
// CI hash: 0x1620e20 ?GetText58@Object1620e20@@QEBAPEBDXZ
// Adapted bodies: none.
#include "Object1601bb0.h"

// The characters of a text.
const char* Object1601bb0::GetText58() const
{
    return unk58->unk58.c_str();
}

// The characters of a text.
const char* Object1608330::GetText58() const
{
    return unk58.c_str();
}

// The characters of a text.
const char* Object160a480::GetText20() const
{
    return unkB0->unk20.c_str();
}

// Sets unkA8, kept between 0 and 1.
void Object160a480::SetClampedA8(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unkA8 = value < 1.0f ? value : 1.0f;
}

// Sets unkA4, kept between 0 and 1.
void Object160a480::SetClampedA4(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unkA4 = value < 1.0f ? value : 1.0f;
}

// Sets unkA0, kept between 0 and 1.
void Object160a480::SetClampedA0(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unkA0 = value < 1.0f ? value : 1.0f;
}

// Sets unk9C, kept between 0 and 1.
void Object160a480::SetClamped9C(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    unk9C = value < 1.0f ? value : 1.0f;
}

// The characters of a text.
const char* Object1614ec0::GetText58() const
{
    return unkA8->unk58.c_str();
}

// The characters of a text.
const char* Object1620e20::GetText58() const
{
    return unk58->unk58.c_str();
}
