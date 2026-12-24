// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13041c0 Function13041c0
// Adapted bodies: none.
#include "FreeFunction_13041c0.h"

// Report a formatted message for records with an associated source.
void Function13041c0(void*, Record_13041c0* record)
{
    if (record->source) {
        const char* text = record->sentinel != record->text ? record->text : record->storage;
        Message_13041c0 message;
        auto result = format_13041c0(&message, g_format_13041c0, describe_13041c0(record->source), text);
        emit_13041c0(5, record->source, result->content);
    }
}
