// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1517260, Transform_1517260, Matrix_1517260, rotation, translation, scale, rows: GUESS(low)
#pragma once

struct Transform_1517260 {
    float rotation[3][3];
    float translation[3];
    float scale;
};

struct Matrix_1517260 {
    float rows[4][4];
};

void Function1517260(Matrix_1517260& out, const Transform_1517260& transform);
