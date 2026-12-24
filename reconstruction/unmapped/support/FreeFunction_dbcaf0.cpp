// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbcaf0 Functiondbcaf0
// Adapted bodies: none.
#include "FreeFunction_dbcaf0.h"

// Initialize the object and attach its view to the selected resource.
Object_dbcaf0* Functiondbcaf0(Object_dbcaf0* object, Context_dbcaf0* context)
{
    initialize_dbcaf0(object, context);
    object->table = g_main_dbcaf0;
    object->view.table = &g_methods_dbcaf0;
    object->fields[0] = nullptr;
    object->fields[1] = nullptr;
    object->count = 0;
    object->links[0] = nullptr;
    object->links[1] = nullptr;
    object->links[2] = nullptr;
    auto* selected = select_dbcaf0(context->resource, 20);
    object->view.table->attach(&object->view, &context->resource, selected);
    return object;
}
