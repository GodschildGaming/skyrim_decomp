// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d3f00 Function13d3f00
// CI hash: 0x13d3f00 ?Function13d3f00@@YAXPEAXV?$shared_ptr@UObject_13d3f00@@@std@@@Z
// Adapted bodies: none.
#include "FreeFunction_13d3f00.h"

// Prepare a shared object and store its extracted value under a fixed key.
void Function13d3f00(void* destination, Handle_13d3f00 source)
{
    prepare_13d3f00(source);
    auto* value = extract_13d3f00(source.get());
    store_13d3f00(destination, g_key_13d3f00, &value);
}
