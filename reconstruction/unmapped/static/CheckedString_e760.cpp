// Source exposure: mixed (the pinned image listing and its exception data; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: adapted from the merged twin 0xe530 (unmapped/static/StringStatice530).
// SPDX-License-Identifier: CC0-1.0
// 0xe760 g_string21a37d0 (initialiser)
// CI hash: 0xe760 ??__Eg_string21a37d0@@YAXXZ
// Adapted bodies: the checked constructor, from the merged twin 0xe530 (unmapped/static/StringStatice530).
#include "CheckedString_e760.h"

// Makes the pooled string from its constant text at program start and registers its teardown.
CheckedString_e760 g_string21a37d0(g_text17f814c);
