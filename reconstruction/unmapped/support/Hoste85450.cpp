// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe85450 Hoste85450::Drawe85450
// CI hash: 0xe85450 ?Drawe85450@Hoste85450@@QEAAPEAXPEAXMI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Hoste85450.h"

// Forwards the draw with one scale for both axes and no offset.
void* Hoste85450::Drawe85450(void* a_shape, float a_scale, std::uint32_t a_flags)
{
    return DrawScalede85450(a_shape, a_scale, a_scale, 0.0f, 0.0f, a_flags);
}
