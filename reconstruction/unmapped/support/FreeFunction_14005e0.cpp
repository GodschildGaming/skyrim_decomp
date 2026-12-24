// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14005e0 Function14005e0
// Adapted bodies: none.
#include "FreeFunction_14005e0.h"

// Clear the output and process the source if its field passes validation.
void Function14005e0(void* owner, Source14005e0* source, void** output, void* argument)
{
    Context14005e0 context{g_table14005e0, owner, output, argument};
    Context14005e0 check{g_table14005e0, owner, output, argument};
    *output = nullptr;
    if (!Check14005e0(&check, g_empty14005e0, Read14005e0, &source->field))
        return;
    Process14005e0(&context, g_name14005e0, Visit14005e0, source, false, false);
}
