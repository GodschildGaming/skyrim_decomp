// Source exposure: mixed (the pinned image listing and its exception data; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: stamped as a twin of 0xe760 (unmapped/static/CheckedString_e760, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x9af70 StringOwner_9af70::g_string3230340 (initialiser)
// CI hash: 0x9af70 ??__E?g_string3230340@StringOwner_9af70@@2VCheckedString_e760@@A@@YAXXZ
// Adapted bodies: the static definition, from its twin 0xe760 (unmapped/static/CheckedString_e760).
#include "StringOwner_9af70.h"

// Makes the pooled string from its constant text at program start and registers its teardown.
CheckedString_e760 StringOwner_9af70::g_string3230340(g_text1807088);
