// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc9cb0 Functionfc9cb0
// Adapted bodies: none.
#include "FreeFunction_fc9cb0.h"
#include <cstring>

// Visit each named node with the optional prefix prepended.
void Functionfc9cb0(void* owner, Nodefc9cb0* node, const char* prefix, void* context)
{
    for (; node; node = node->next) {
        const char* name = node->name;
        if (!name)
            continue;

        char path[260];
        if (prefix) {
            strcpy_s(path, sizeof(path), prefix);
            strcat_s(path, sizeof(path), name);
            name = path;
        }
        Visitfc9cb0(owner, name, context);
    }
}
