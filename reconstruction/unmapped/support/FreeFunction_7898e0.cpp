// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7898e0 Function7898e0
// Adapted bodies: none.
#include "FreeFunction_7898e0.h"

// Resolves a_handle to a ref-counted Obj_7898e0; when non-null, computes a
// scaled delta and runs six sequential update calls before releasing the ref.
void Function7898e0(std::uint32_t a_handle)
{
    BSPointerHandle<Obj_7898e0> handle{ a_handle };
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Obj_7898e0>> ref(handle);
    if (ref) {
        float scale = g_scale_7898e0;
        float delta = GetDelta_7898e0(g_mgr_7898e0) * scale;
        Step1_7898e0(ref.get());
        Step2_7898e0(ref.get());
        Step3_7898e0(ref.get());
        Step4_7898e0(ref.get(), delta);
        Step5_7898e0(ref->fieldF8, ref.get());
        Step6_7898e0(ref.get(), delta);
    }
}
