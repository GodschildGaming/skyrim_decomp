// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1258680 Function1258680
// CI hash: 0x1258680 ?Function1258680@@YAIXZ
// 0x128e710 Function128e710
// CI hash: 0x128e710 ?Function128e710@@YA_NH@Z
// 0x128e750 Function128e750
// CI hash: 0x128e750 ?Function128e750@@YAIXZ
// 0x128e760 Function128e760
// CI hash: 0x128e760 ?Function128e760@@YA_NH@Z
// 0x12d50e0 Function12d50e0
// CI hash: 0x12d50e0 ?Function12d50e0@@YA_NH@Z
// 0x12d7c50 Function12d7c50
// CI hash: 0x12d7c50 ?Function12d7c50@@YAIXZ
// 0x12d7c60 Function12d7c60
// CI hash: 0x12d7c60 ?Function12d7c60@@YA_NH@Z
// 0x12f7a40 Function12f7a40
// CI hash: 0x12f7a40 ?Function12f7a40@@YA_NH@Z
// 0x12f7a50 Function12f7a50
// CI hash: 0x12f7a50 ?Function12f7a50@@YA_NH@Z
// 0x12f8100 Function12f8100
// CI hash: 0x12f8100 ?Function12f8100@@YAIXZ
// 0x12f8110 Function12f8110
// CI hash: 0x12f8110 ?Function12f8110@@YA_NH@Z
// 0x12f8120 Function12f8120
// CI hash: 0x12f8120 ?Function12f8120@@YA_NH@Z
// 0x131a2a0 Function131a2a0
// CI hash: 0x131a2a0 ?Function131a2a0@@YA_NH@Z
// 0x131a520 Function131a520
// CI hash: 0x131a520 ?Function131a520@@YAIXZ
// 0x131a530 Function131a530
// CI hash: 0x131a530 ?Function131a530@@YA_NH@Z
// Adapted bodies: none.
#include "FreeFunction_1258680.h"

// Asks for a value of one log channel.
std::uint32_t Function1258680()
{
    return Owner128c340::Function128c340(gLogChannel_20d5024);
}

// Asks about a value and one log channel.
bool Function128e710(std::int32_t a_value)
{
    return Function128c1a0(a_value, gLogChannel_20d501c);
}

// Asks for a value of one log channel.
std::uint32_t Function128e750()
{
    return Owner128c340::Function128c340(gLogChannel_20d501c);
}

// Passes a value to one log channel.
bool Function128e760(std::int32_t a_value)
{
    return Function128c360(gLogChannel_20d501c, a_value);
}

// Asks about a value and one log channel.
bool Function12d50e0(std::int32_t a_value)
{
    return Function128c1a0(a_value, gLogChannel_20d5040);
}

// Asks for a value of one log channel.
std::uint32_t Function12d7c50()
{
    return Owner128c340::Function128c340(gLogChannel_20d5040);
}

// Passes a value to one log channel.
bool Function12d7c60(std::int32_t a_value)
{
    return Function128c360(gLogChannel_20d5040, a_value);
}

// Asks about a value and one log channel.
bool Function12f7a40(std::int32_t a_value)
{
    return Function128c1a0(a_value, gLogChannel_3351354);
}

// Asks about a value and one log channel.
bool Function12f7a50(std::int32_t a_value)
{
    return Function128c1a0(a_value, gLogChannel_20d5020);
}

// Asks for a value of one log channel.
std::uint32_t Function12f8100()
{
    return Owner128c340::Function128c340(gLogChannel_3351354);
}

// Passes a value to one log channel.
bool Function12f8110(std::int32_t a_value)
{
    return Function128c360(gLogChannel_3351354, a_value);
}

// Passes a value to one log channel.
bool Function12f8120(std::int32_t a_value)
{
    return Function128c360(gLogChannel_20d5020, a_value);
}

// Asks about a value and one log channel.
bool Function131a2a0(std::int32_t a_value)
{
    return Function128c1a0(a_value, gLogChannel_20d5044);
}

// Asks for a value of one log channel.
std::uint32_t Function131a520()
{
    return Owner128c340::Function128c340(gLogChannel_20d5044);
}

// Passes a value to one log channel.
bool Function131a530(std::int32_t a_value)
{
    return Function128c360(gLogChannel_20d5044, a_value);
}
