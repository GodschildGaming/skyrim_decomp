// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15bb780, Sample15bb780, elapsed, count, g_sample15bb780, g_lastCount15bb780, g_interval15bb780, g_timer15bb780, g_period15bb780, g_index15bb780, g_limit15bb780, g_clock15bb780, Tick15bb780, Manager15bb780, Update15bb780: GUESS(low)
#pragma once

struct Sample15bb780 {
    float elapsed;
    unsigned count;
};

extern "C" {
    extern Sample15bb780 g_sample15bb780;
    extern unsigned g_lastCount15bb780;
    extern const float g_interval15bb780;
    extern float g_timer15bb780;
    extern const float g_period15bb780;
    extern unsigned g_index15bb780;
    extern unsigned g_limit15bb780;
    extern char g_clock15bb780[];
    void Tick15bb780(void*, float);
    float Manager15bb780();
    void Update15bb780(float, float);
}

void Function15bb780(float delta);
