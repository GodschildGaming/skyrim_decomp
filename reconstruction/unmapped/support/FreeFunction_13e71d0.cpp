// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x13e6ff0 (reconstruction/unmapped/support/FreeFunction_13e6ff0.cpp); the declaration and the node type come from the merged reconstruction/unmapped/wrappers/JsonFieldExtractors1.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x13e6ff0 (reconstruction/unmapped/support/FreeFunction_13e6ff0.cpp).
// 0x13e71d0 JsonLookup_13e71d0
// CI hash: 0x13e71d0 JsonLookup_13e71d0
#include "FreeFunction_13e71d0.h"

// Looks key up in doc with lookup mode 3, copies the node found (or an empty one) to out and returns the lookup's result.
int JsonLookup_13e71d0(void* doc, const char* key, JsonFieldExtractors1JsonNode* out)
{
    constexpr std::uint32_t kMode3 = 3;

    JsonFieldExtractors1JsonNode node{};
    const int                    result = JsonLookupMode_13e6db0(doc, key, &node, kMode3);
    out->low = node.low;
    out->high = node.high;
    return result;
}
