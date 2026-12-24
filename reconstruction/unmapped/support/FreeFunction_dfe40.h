// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfe40, g_initial_dfe40, g_state_dfe40, g_default_dfe40, g_value_dfe40, initialize_dfe40: GUESS(low)
#pragma once

extern const float g_initial_dfe40;
extern unsigned char g_state_dfe40[];
extern const float g_default_dfe40;
extern float g_value_dfe40;
void initialize_dfe40(unsigned char* state, const float* initial);

void Functiondfe40();
