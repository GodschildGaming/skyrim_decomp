// Source exposure: mixed (community headers; repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSLightingShaderMaterialBase and NiColor are the declarations in reconstruction/bsshader/BSLightingShaderMaterialBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function154bf60, a_buffer, a_material, kSpecularColorSlot: GUESS(low) STANDIN
// Included helper that this unit does not call: NiPoint3::Unitize (FreeFunction_1534220.h), whose header names the sibling body it resembles.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/BSLightingShaderMaterialBase.h"
#include "FreeFunction_154be50.h"

// Index of the specular colour in the pixel shader's constant offset table.
constexpr std::uint32_t kSpecularColorSlot = 25;

// Writes the material's scaled specular colour and its specular power.
void Function154bf60(ConstantBuffer154be50& a_buffer, const BSLightingShaderMaterialBase* a_material);
