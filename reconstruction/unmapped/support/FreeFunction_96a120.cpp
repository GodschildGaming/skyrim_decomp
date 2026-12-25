// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96a120 Function96a120
// Adapted bodies: none.
#include "FreeFunction_96a120.h"

// Apply a changed item value and flag the current row for refresh.
void Function96a120(Request96a120* request)
{
    auto* model = request->model;
    if (!model || request->count != 2)
        return;

    const auto value = static_cast<unsigned>(request->args[0].value);
    const auto index = static_cast<unsigned>(request->args[1].value);
    if (model->groups[model->group].rows[model->row].items[index].value != static_cast<float>(value))
        Change96a120(model, value, index);

    model->groups[model->group].rows[model->row].dirty = true;
}
