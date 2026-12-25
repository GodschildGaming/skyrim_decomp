// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1608810 Function1608810
// CI hash: 0x1608810 ?Function1608810@@YAXPEAURecord1608810@@AEBUString1608810@@@Z
// Adapted bodies: none.
#include "FreeFunction_1608810.h"

// Invalidate the cached object and refresh active records when the text changes.
void Function1608810(Record1608810* record, const String1608810& value)
{
    auto& text = record->text1608810;
    const char* incoming = value.data1608810();
    const char* current = text.data1608810();
    if (text.length1608810 == value.length1608810 && Compare1608810(current, incoming, text.length1608810) == 0)
        return;
    if (record->cached1608810)
        Release1608810(record->cached1608810);
    record->cached1608810 = nullptr;
    if (&text != &value)
        Assign1608810(&text, value.data1608810(), value.length1608810);
    if (record->active1608810)
        Update1608810(&text, record->context1608810);
}
