// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5ff70, Name_e5ff70, Node_e5ff70, header, text, unknown, taggedName, value, reserved, children, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Name_e5ff70
{
    unsigned header[3];
    char text[1];
};

struct Node_e5ff70
{
    char unknown[16];
    std::uintptr_t taggedName;
    unsigned value;
    char reserved[20];
    Node_e5ff70** children;
    std::size_t count;
};

unsigned Functione5ff70(const Node_e5ff70* node, const char* key);  // compared: 0xe5ff70
