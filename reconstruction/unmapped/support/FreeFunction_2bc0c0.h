// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bc0c0, Settings_2bc0c0, Owner_2bc0c0, Template_2bc0c0, templateScale_2bc0c0, unknown, scale, reserved, flags, settings, lighting, extra: GUESS(low)
#pragma once

struct Settings_2bc0c0 {
    unsigned char unknown[0x1c];
    float scale;
    unsigned char reserved[0x38];
    unsigned char flags;
};

struct Template_2bc0c0;

struct Owner_2bc0c0 {
    unsigned char unknown[0x40];
    unsigned char flags;
    unsigned char reserved[0x27];
    Settings_2bc0c0* settings;
    unsigned char extra[0xc8];
    Template_2bc0c0* lighting;
};

float templateScale_2bc0c0(Template_2bc0c0* lighting);
float Function2bc0c0(const Owner_2bc0c0* owner);
