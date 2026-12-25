// Source exposure: mixed (community declarations; merged declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1565f90 ImageSpaceEffectRadialBlur_1565f90::UpdateParams
// CI hash: 0x1565f90 ?UpdateParams@ImageSpaceEffectRadialBlur_1565f90@@QEAA_NPEAVImageSpaceEffectParam@@@Z
#include "ImageSpaceEffectRadialBlur_1565f90.h"

// Writes the two shader constants of the radial blur from the current settings.
bool ImageSpaceEffectRadialBlur_1565f90::UpdateParams(ImageSpaceEffectParam* a_param)
{
    const RadialBlurSettings_1565f90& settings = g_global333d40a0->radialBlur;
    const float second = settings.unk10;
    const float first = settings.unk14;
    const float last = settings.unk18;
    ShaderParam152b170* const param = effectParams[0];
    param->Function152b170(0, settings.unk00, settings.unk04, settings.unk08, settings.unk0C);
    param->Function152b170(1, first, last, second, unk88 ? 1.0f : 0.0f);
    return true;
}
