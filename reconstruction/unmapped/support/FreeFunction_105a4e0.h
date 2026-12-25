// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function105a4e0, Vector_105a4e0, Totals_105a4e0, SceneObject_105a4e0, Visit105c370, a_object, a_sum, a_weight, a_totals, sum, weight, x, y, z, w, totals: GUESS(low) STANDIN
#pragma once

struct Vector_105a4e0
{
    Vector_105a4e0() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
    float w;  // C
};

// Where the visit adds up its results.
struct Totals_105a4e0
{
    Vector_105a4e0* sum;     // 0
    float*          weight;  // 8
};

class SceneObject_105a4e0;

void Visit105c370(SceneObject_105a4e0* a_object, Totals_105a4e0* a_totals);  // callee at 0x105c370

void Function105a4e0(SceneObject_105a4e0* a_object, Vector_105a4e0* a_sum, float* a_weight);
