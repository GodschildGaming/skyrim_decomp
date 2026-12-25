// Source exposure: mixed (community declarations; merged declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ImageSpaceEffectRadialBlur_1565f90, RadialBlurSettings_1565f90, Global333d40a0_1565f90, radialBlur, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk38, ImageSpaceEffectRadialBlur_1565f90::unk08: GUESS(low)
// g_global333d40a0: GUESS(low); named as in the merged reconstruction/bsshader/ImageSpaceEffectDepthOfField_1551820.h
// UpdateParams, ImageSpaceEffectParam, effectParams, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 7 of ImageSpaceEffect, its parameter arrays and its last member
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/ShaderParam152b170.h"

class ImageSpaceEffectParam;

// guess: the values behind the radial blur's two shader constants.
struct RadialBlurSettings_1565f90
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
};
static_assert(sizeof(RadialBlurSettings_1565f90) == 0x1C, "RadialBlurSettings size");

// The object the merged Global333d40a0 stands for, with the part this function reads.
struct Global333d40a0_1565f90
{
    std::uint8_t               unk00[0x130];  // 000
    RadialBlurSettings_1565f90 radialBlur;    // 130
};
static_assert(offsetof(Global333d40a0_1565f90, radialBlur) == 0x130, "radialBlur offset");

extern Global333d40a0_1565f90* g_global333d40a0;  // 0x33d40a0

// The merged ImageSpaceEffectRadialBlur types its parameters without the callee used here and has no member
// for the flag at 0x88; this view declares both. UpdateParams is slot 7 of the class, declared non-virtual.
class ImageSpaceEffectRadialBlur_1565f90
{
public:
    bool UpdateParams(ImageSpaceEffectParam* a_param);  // compared: 0x1565f90

    std::uint8_t         unk00[0x30];   // 00
    ShaderParam152b170** effectParams;  // 30
    std::uint8_t         unk38[0x50];   // 38
    bool                 unk88;         // 88
};
static_assert(offsetof(ImageSpaceEffectRadialBlur_1565f90, effectParams) == 0x30, "effectParams offset");
static_assert(offsetof(ImageSpaceEffectRadialBlur_1565f90, unk88) == 0x88, "unk88 offset");
