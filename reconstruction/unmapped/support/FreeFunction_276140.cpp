// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x276140 Function276140
// Adapted bodies: none.
#include "FreeFunction_276140.h"

#include <cstring>

// Resolves a path name from a_ref or a_form, writes it with prefix into a_outBuf, and replaces its 4-byte extension.
void Function276140(Form276140* a_form, Ref276140* a_ref, char* a_outBuf)
{
    const char* name = nullptr;
    if (a_ref != nullptr) {
        name = GetRefName276140(a_ref);
    }
    if (name == nullptr) {
        name = GetFormNameWithRef276140(a_form, a_ref);
        if (name == nullptr) {
            name = GetFallbackName276140(a_form);
        }
    }

    // NOTE: original function does not check a_outBuf or the resolved name for null, and indexes strlen(a_outBuf) - 4 without a length check.
    strcpy_s(a_outBuf, 0x104u, g_prefix276140);
    strcat_s(a_outBuf, 0x104u, name);
    std::size_t remaining = 0x104u - std::strlen(a_outBuf);
    strcpy_s(&a_outBuf[std::strlen(a_outBuf) - 4u], remaining, g_suffix276140);
}
