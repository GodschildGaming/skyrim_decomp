// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_1543420, prefix, active, Context_1543420, Settings_1543420, ContextInstance_1543420, SettingsInstance_1543420, Disabled_1543420, Index_1543420, Default_1543420, SetValues_1543420, Configure_1543420, Select_1543420, Reset_1543420, Apply_1543420, Function1543420, state: GUESS(low)
#pragma once

struct State_1543420
{
    char prefix[0x50];
    unsigned char active;
};

struct Context_1543420;
struct Settings_1543420;
extern Context_1543420 ContextInstance_1543420;
extern Settings_1543420 SettingsInstance_1543420;
extern unsigned char Disabled_1543420, Index_1543420;
extern const float Default_1543420;
void SetValues_1543420(Context_1543420*, float, float, float, float);
void Configure_1543420(Settings_1543420*, int, int, int, unsigned char);
void Select_1543420(Settings_1543420*, int, int, int, unsigned char);
void Reset_1543420(Context_1543420*, int);
void Apply_1543420(Context_1543420*);

unsigned Function1543420(const State_1543420* state);
