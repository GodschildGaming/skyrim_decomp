// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c4ed0 Function15c4ed0
// Adapted bodies: none.
#include "FreeFunction_15c4ed0.h"

// Set paired frame offsets from the aspect ratio or a fixed preset.
void Function15c4ed0(Options_15c4ed0* options, Frame_15c4ed0* frame)
{
    float first = 0.0f;
    float inset = 0.0f;
    float second;
    if (!options->fixed) {
        const auto* size = frame->dimensions;
        const float scaled = 670.0f / size->width * size->height;
        if (scaled > 360.0f) {
            inset = (scaled - 360.0f) * (1.0f / 1340.0f);
            second = 0.0f;
        } else {
            first = scaled * (1.0f / 1340.0f);
            second = first;
        }
    } else {
        first = 0.127777785f;
        second = 1.0f - first;
    }
    frame->offsets[0] = 0.0f;
    frame->offsets[1] = first;
    frame->offsets[2] = 0.0f;
    frame->offsets[3] = inset;
    frame->offsets[4] = 0.0f;
    frame->offsets[5] = second;
    frame->offsets[6] = 0.0f;
    frame->offsets[7] = inset;
    frame->dirty = true;
}
