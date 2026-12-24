// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154f7f0, Matrix_154f7f0, rows, Selector_154f7f0, unknown, index, Output_154f7f0, data, g_selector_154f7f0, g_mode_154f7f0, g_first_154f7f0, g_second_154f7f0, g_row0_154f7f0, g_row1_154f7f0, g_row2_154f7f0, g_row3_154f7f0, Load_154f7f0, Combine_154f7f0, Store_154f7f0: GUESS(low)
#pragma once

#include <intrin.h>

struct Matrix_154f7f0 {
    __m128 rows[4];
};

struct Selector_154f7f0 {
    unsigned char unknown[0x40];
    unsigned char index;
};

struct Output_154f7f0 {
    void* unknown;
    float* data;
};

extern Selector_154f7f0* g_selector_154f7f0;
extern bool g_mode_154f7f0;
extern Matrix_154f7f0 g_first_154f7f0;
extern Matrix_154f7f0 g_second_154f7f0;
extern const __m128 g_row0_154f7f0;
extern const __m128 g_row1_154f7f0;
extern const __m128 g_row2_154f7f0;
extern const __m128 g_row3_154f7f0;
void Load_154f7f0(Matrix_154f7f0* dest, const void* input);
void Combine_154f7f0(Matrix_154f7f0* dest, const Matrix_154f7f0* left, const Matrix_154f7f0* right);
void Store_154f7f0(float* dest, const Matrix_154f7f0* left, const Matrix_154f7f0* right);

void Function154f7f0(void*, Output_154f7f0* output, const void* input);
