// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x40f470 Function40f470
// Adapted bodies: none.
#include "FreeFunction_40f470.h"

// Extract the request parameters, apply the settings and notify the listener.
void Function40f470(void** result, Request40f470* request, float* count, float* factor)
{
    const auto* data = request->data;
    *count = static_cast<float>(data->count);
    *factor = data->factor;
    if (!(std::fabs(*factor) > g_limit40f470))
        *factor = 1.0f;

    const float weight = GetSettings40f470()->weight;
    Apply40f470(request, g_scale40f470 * GetSettings40f470()->scale, weight, result);
    if (g_listener40f470)
        g_listener40f470->table->notify(g_listener40f470, *result, true);
}
