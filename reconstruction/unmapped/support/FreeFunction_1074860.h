// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1074860, Rotation_1074860, entries, Transform_1074860, Source_1074860, State_1074860, rotation, x, y, z, scale, prefix, mode, reserved, transform, attachment, unknown, source, Apply_1074860, Refresh_1074860, Update_1074860, Notify_1074860, Scale_1074860: GUESS(low)
#pragma once

struct Rotation_1074860 {
    float entries[9];
};

struct Transform_1074860 {
    Rotation_1074860 rotation;
    float x, y, z, scale;
};

struct Source_1074860 {
    unsigned char prefix[0x7c];
    Rotation_1074860 rotation;
    float x, y, z;
};

struct State_1074860 {
    unsigned char prefix[0x10];
    unsigned mode;
    unsigned char reserved[0xc];
    Transform_1074860 transform;
    void* attachment;
    void* unknown;
    Source_1074860* source;
};

extern "C" {
    extern const float Scale_1074860;
    void Apply_1074860(Transform_1074860*, const Transform_1074860*);
    void Refresh_1074860(State_1074860*);
    void Update_1074860(State_1074860*, unsigned, float);
    void Notify_1074860(void*);
}

void Function1074860(State_1074860* state);
