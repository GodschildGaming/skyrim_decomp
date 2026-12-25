// 0x9947d0 Function9947d0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_9947d0.h"

// Updates the viewport dimensions when present and dispatches mode notification for modes 6 through 8.
// NOTE: original assumes state is non-null.
void Function9947d0(StateObj_9947d0* state) {
    ViewportObj_9947d0* viewport = state->viewport303E8;
    if (viewport != nullptr) {
        std::uint32_t width = g_width_9947d0;
        std::uint32_t height = g_height_9947d0;
        ViewportDesc_9947d0 desc;
        desc.width00 = width;
        desc.width10 = width;
        desc.height04 = height;
        desc.height14 = height;
        desc.zero08 = 0u;
        desc.scaleY2C = 1.0f;
        desc.zero30 = 0u;
        desc.zero20 = 0u;
        desc.zero18 = 0u;
        desc.scaleX28 = 1.0f;
        viewport->SetViewport(&desc);
    }

    std::uint32_t mode = state->flags303C0 & 0x8Fu;
    if (mode >= 6u && mode <= 8u) {
        NotifyMode_9947d0(state->ctx303B8, state->param303C8, 0u, g_tag_9947d0, 0u, 0u, mode == 8u);
    }
}
