// Source exposure: mixed (the pinned image listing; the name of the holder template, bnet::UniquePtr, from the pinned image; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x142a9b0 JsonReader142a9b0::Find
// CI hash: 0x142a9b0 ?Find@JsonReader142a9b0@@QEBA?AUJsonValue142a9b0@@PEBD@Z
// Adapted bodies: none.
#include "JsonReader142a9b0.h"

#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"

// Puts a copy of a node on the library's heap.
inline bnet::UniquePtr<JsonItem142a9b0> MakeItem142a9b0(const JsonNode142a9b0& a_node)
{
    return bnet::UniquePtr<JsonItem142a9b0>(new (gGlobalAllocFn(sizeof(JsonItem142a9b0))) JsonItem142a9b0(a_node), ReleaseItem142a9b0);
}

// Looks a key up and returns its value. For a key that is missing the value holds an empty node.
JsonValue142a9b0 JsonReader142a9b0::Find(const char* a_key) const
{
    JsonNode142a9b0 node;
    JsonLookup142a9b0(document->root, a_key, &node);
    JsonValue142a9b0 value(node);
    return std::move(value);
}
