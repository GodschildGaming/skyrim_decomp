// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StarsModelHandle_25610, Release, a_model, model, g_starsModel31e0dc8: GUESS(low)
#pragma once

// Holds one loaded model.
class StarsModelHandle_25610
{
public:
    StarsModelHandle_25610() : model(nullptr) {}
    ~StarsModelHandle_25610() { Release(model); }

    static void Release(void* a_model);  // callee at 0x20c650, not compared here; it accepts a null pointer

    void* model;  // 00
};
static_assert(sizeof(StarsModelHandle_25610) == 0x8, "StarsModelHandle_25610 size");

// The merged Stars_41ab10.h names the same global g_starTexture; its holder has no constructor or destructor.
extern StarsModelHandle_25610 g_starsModel31e0dc8;
