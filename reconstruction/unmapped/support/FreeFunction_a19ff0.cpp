// 0xa19ff0 Functiona19ff0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_a19ff0.h"

// Reads form's description text (chunk 0x43534544), wraps it as a fixed string, and passes it with target and parameters to Notify_a19ff0.
// NOTE: original function does not check form for null.
void Functiona19ff0(void* unused1, void* unused2, Form_a19ff0* form, void* target, float arg5, float arg6, std::uint32_t arg7)
{
    (void)unused1;
    (void)unused2;

    BSString_a19ff0 desc;
    GetDescription_a19ff0(form->desc30, &desc, nullptr, 0x43534544u);
    const char* text = g_emptyString_a19ff0;
    if (desc.data00 != nullptr) {
        text = desc.data00;
    }
    BSFixedString_a19ff0 fixed(text);
    Notify_a19ff0(g_mgr_a19ff0, target, &fixed, arg5, arg6, arg7);
}
