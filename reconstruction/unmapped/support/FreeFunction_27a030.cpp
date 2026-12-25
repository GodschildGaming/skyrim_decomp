// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x27a030 FreeFunction_27a030
// CI hash: 0x27a030 ?FreeFunction_27a030@@YAXPEBUMapForm_27a030@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_27a030.h"

// Keeps a value for the form in a map with the form ID as key, or removes the form's entry when the value is zero.
void FreeFunction_27a030(const MapForm_27a030* a_form, std::uint64_t a_value)
{
    if (a_value != 0) {
        const std::uint32_t formID = a_form->formID;
        bool replaced;
        g_formMap.Function27a850(formID, a_value, &replaced);
    } else {
        const std::uint32_t formID = a_form->formID;
        g_formMapLocked.Function27b300(formID, &a_value);
    }
}
