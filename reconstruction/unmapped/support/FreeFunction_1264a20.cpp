// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1264840, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x1264a20 Function1264a20
// CI hash: 0x1264a20 ?Function1264a20@@YAPEAVInlineText1271510@@PEAV1@00@Z
// Adapted bodies: the compared body, from its twin 0x1264840 (reconstruction/unmapped/support/FreeFunction_1264840.cpp).
#include "FreeFunction_1264a20.h"

namespace
{
// The characters of a text: its heap block when it has one, otherwise the ones in place.
inline const char* Begin1264a20(const InlineText1271510& a_text)
{
    return a_text.heapCapacityEnd != a_text.heapBegin ? a_text.heapBegin : a_text.inlineText;
}

// The number of characters of a text.
inline unsigned __int64 Length1264a20(const InlineText1271510& a_text)
{
    return a_text.length;
}

// Empties a text; a heap block is kept for reuse.
inline void Clear1264a20(InlineText1271510& a_text)
{
    a_text.length = 0;
    a_text.inlineText[0] = 0;
    a_text.heapEnd = a_text.heapBegin;
}

// Replaces the characters of one text by those of another.
inline void Assign1264a20(InlineText1271510& a_dest, const InlineText1271510& a_source)
{
    Clear1264a20(a_dest);
    a_dest.Append(Begin1264a20(a_source), Length1264a20(a_source));
}
}

// Copies a range of texts over existing ones and returns the end of the destination.
InlineText1271510* Function1264a20(InlineText1271510* a_first, InlineText1271510* a_last, InlineText1271510* a_dest)
{
    InlineText1271510* dest = a_dest;
    for (InlineText1271510* source = a_first; source != a_last; ++source, ++dest) {
        Assign1264a20(*dest, *source);
    }
    return dest;
}
