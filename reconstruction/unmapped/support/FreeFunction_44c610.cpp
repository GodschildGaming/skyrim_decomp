// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44c610 Function44c610
// Adapted bodies: none.
#include "FreeFunction_44c610.h"

// Serializes all entries in a_list with their tags and type identifiers into a_buffer and patches the entry count.
void Function44c610(EntryList44c610* a_list, SaveBuffer44c610* a_buffer)
{
    // NOTE: original function does not check a_list, a_list->items00, a_list->tags08, or each item/type descriptor for null.
    std::uint32_t countPos = ReserveCount44c610(a_buffer);

    for (std::uint32_t i = 0u; i < a_list->count10; ++i) {
        Entry44c610* entry = a_list->items00[i];
        std::uint8_t tag = a_list->tags08[i];
        const TypeInfo44c610* typeInfo = entry->GetTypeInfo();
        SaveDataEndian44c610(a_buffer, &tag, 1u, 1u, 0u);
        SaveTypeId44c610(a_buffer, typeInfo->id00, 0u);
        entry->Save(a_buffer);
    }

    WriteCount44c610(a_buffer, a_list->count10, countPos);
}
