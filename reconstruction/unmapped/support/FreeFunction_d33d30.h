// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond33d30, Matrix_d33d30, Transform_d33d30, g_identity_d33d30, Expand_d33d30, Compose_d33d30, values, local, parent, unknown: GUESS(low)
#pragma once

struct Matrix_d33d30 {
    float values[4][4];
};

struct Transform_d33d30 {
    char unknown[88];
    float local[6];
    const Matrix_d33d30* parent;
};

extern const Matrix_d33d30 g_identity_d33d30;
Matrix_d33d30* Expand_d33d30(Matrix_d33d30*, const float*);
void Compose_d33d30(Matrix_d33d30*, Matrix_d33d30, const Matrix_d33d30*);

Matrix_d33d30* Functiond33d30(const Transform_d33d30* transform, Matrix_d33d30* result);
