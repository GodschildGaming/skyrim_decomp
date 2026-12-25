// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderProperty: STANDIN GUESS(low); only the members the body touches
// BSLightingShaderProperty::GetShaderRenderFlags, BSLightingShaderProperty::flags38: GUESS(low)
#pragma once

#include <cstdint>

class BSLightingShaderProperty
{
public:
    std::uint32_t GetShaderRenderFlags() const;

private:
    std::uint8_t unk00[0x38];
    std::uint64_t flags38;
};
