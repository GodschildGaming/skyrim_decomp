// Source exposure: mixed (the pinned image listing; the name of the holder template, bnet::UniquePtr, from the pinned image; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JsonReader142a9b0, JsonDocument142a9b0, JsonNode142a9b0, JsonItem142a9b0, JsonValue142a9b0: GUESS(low) STANDIN; the classes are unknown
// Find, JsonLookup142a9b0, a_root, MakeItem142a9b0, ReleaseItem142a9b0, document, root, node, item, a_key, a_node, a_other, a_item: GUESS(low)
// bnet::UniquePtr, JsonFieldExtractors1JsonNode: declared and labelled in the included headers
#pragma once

#include "../wrappers/JsonFieldExtractors1.h"
#include "UniquePtr.h"

struct JsonDocument142a9b0
{
    void* root;  // 00
};

// Looks a_key up under a_root and fills a_node. Declared as a C++ function, because the library lets exceptions pass
// here; the accepted FreeFunction_13e71d0 has it with C linkage.
int JsonLookup142a9b0(void* a_root, const char* a_key, JsonFieldExtractors1JsonNode* a_node);  // callee at 0x13e71d0

// The handle of a place in a JSON document; it starts out empty.
struct JsonNode142a9b0 : JsonFieldExtractors1JsonNode
{
    JsonNode142a9b0()
    {
        low = 0;
        high = 0;
    }

    JsonNode142a9b0(const JsonNode142a9b0& a_other)
    {
        low = a_other.low;
        high = a_other.high;
    }
};

// A node kept on the library's heap.
struct JsonItem142a9b0
{
    JsonItem142a9b0(JsonNode142a9b0 a_node) : node(a_node) {}

    JsonNode142a9b0 node;  // 00
};
static_assert(sizeof(JsonItem142a9b0) == 0x10, "JsonItem142a9b0 size");

// Gives the item back to the library's heap. The accepted FreeFunction_14261c0 has it for a plain pointer.
void ReleaseItem142a9b0(JsonItem142a9b0* a_item);  // callee at 0x14261c0

bnet::UniquePtr<JsonItem142a9b0> MakeItem142a9b0(const JsonNode142a9b0& a_node);

// A JSON value: it owns the item with its node.
struct JsonValue142a9b0
{
    JsonValue142a9b0(const JsonNode142a9b0& a_node) : item(MakeItem142a9b0(a_node)) {}

    bnet::UniquePtr<JsonItem142a9b0> item;  // 00
};
static_assert(sizeof(JsonValue142a9b0) == 0x10, "JsonValue142a9b0 size");

class JsonReader142a9b0
{
public:
    JsonValue142a9b0 Find(const char* a_key) const;

    JsonDocument142a9b0* document;  // 00
};
