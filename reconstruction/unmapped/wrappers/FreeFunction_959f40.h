// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Request959f40, g_path959f40, Load959f40, Function959f40, x, y, z: GUESS(low) STANDIN
#pragma once

struct Request959f40
{
    // Stores the three values.
    Request959f40(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const char g_path959f40[];
void Load959f40(const char* a_path, const Request959f40& a_request);
void Function959f40();
