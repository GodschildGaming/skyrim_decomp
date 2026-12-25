// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a2d60 Function9a2d60
// Adapted bodies: none.
#include "FreeFunction_9a2d60.h"

// Resolve the requested handle, update the target control and refresh when active.
void Function9a2d60(Request_9a2d60* request)
{
    Object_9a2d60* object = Lookup_9a2d60(static_cast<unsigned>(request->args_9a2d60->values_9a2d60[2]));
    void* source = object ? object->methods_9a2d60->resolve_9a2d60(object) : nullptr;
    Handle_9a2d60 handle;
    {
        Handle_9a2d60 temporary;
        handle = source ? *ReadHandle_9a2d60(source, &temporary) : (temporary = fallback_9a2d60);
    }
    bool active = IsActive_9a2d60(manager_9a2d60, controls_9a2d60->target_9a2d60);
    {
        Handle_9a2d60 copy = handle;
        Update_9a2d60(controls_9a2d60->target_9a2d60, !active, &copy);
    }
    if (IsActive_9a2d60(manager_9a2d60, controls_9a2d60->refresh_9a2d60)) {
        Refresh_9a2d60();
    }
}
