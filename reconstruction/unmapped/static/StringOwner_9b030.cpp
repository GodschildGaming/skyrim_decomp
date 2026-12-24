// Source exposure: mixed (the pinned image listing and its exception data; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: stamped as a twin of 0xe760 (unmapped/static/CheckedString_e760, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x9b030 StringOwner_9b030::g_string3230348 (initialiser)
// CI hash: 0x9b030 ??__E?g_string3230348@StringOwner_9b030@@2VCheckedString_e760@@A@@YAXXZ
// Adapted bodies: the static definition, from its twin 0xe760 (unmapped/static/CheckedString_e760).
#include "StringOwner_9b030.h"

// Makes the pooled string from its constant text at program start and registers its teardown.
CheckedString_e760 StringOwner_9b030::g_string3230348(g_text190d4d8);
