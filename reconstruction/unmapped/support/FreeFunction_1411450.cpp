// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1411450 Function1411450
// Adapted bodies: none.
#include "FreeFunction_1411450.h"

// Clear the result and dispatch the callback if the object passes the test.
void Function1411450(void* context, Object1411450* object, void** result, void* options)
{
    Request1411450 first{g_table1411450, context, result, options};
    Request1411450 second{g_table1411450, context, result, options};
    *result = nullptr;
    if (test1411450(&first, g_key1411450, &object->field, 0, false))
        apply1411450(&second, g_label1411450, callback1411450, object);
}
