// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x13e6ff0 (reconstruction/unmapped/support/FreeFunction_13e6ff0.cpp); the declaration and the node type come from the merged reconstruction/unmapped/wrappers/JsonFieldExtractors1.h.
// SPDX-License-Identifier: CC0-1.0
// JsonLookup_13e71d0, JsonLookupMode_13e6db0, kMode3, doc, key, out, a_doc, a_key, a_node, a_mode: GUESS(low)
#pragma once

#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"

// Looks a_key up in a_doc and fills a_node; returns zero on success. a_mode selects the kind of lookup.
int JsonLookupMode_13e6db0(void* a_doc, const char* a_key, JsonFieldExtractors1JsonNode* a_node, std::uint32_t a_mode);  // callee at 0x13e6db0, declared only

// The same declaration as in the included header.
extern "C" int JsonLookup_13e71d0(void* doc, const char* key, JsonFieldExtractors1JsonNode* out);  // compared: 0x13e71d0
