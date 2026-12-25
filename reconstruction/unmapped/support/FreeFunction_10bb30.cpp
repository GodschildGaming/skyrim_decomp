// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10bb30 Function10bb30
// CI hash: 0x10bb30 ?Function10bb30@@YAXPEAURecord_10bb30@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_10bb30.h"

#include <cstring>

// Populate the record with source metadata, two copied strings and a default name.
void Function10bb30(Record_10bb30* record, void*, void* source)
{
    Info_10bb30 info;
    record->info = *Read_10bb30(source, &info);
    record->first = Copy_10bb30(First_10bb30(source));
    record->second = Copy_10bb30(Second_10bb30(source));
    constexpr unsigned nameLength = 13;
    auto* name = static_cast<wchar_t*>(Allocate_10bb30(nameLength, sizeof(wchar_t)));
    if (!name)
        Failure_10bb30();
    std::memcpy(name, g_Default_10bb30, nameLength * sizeof(wchar_t));
    record->name = name;
}
