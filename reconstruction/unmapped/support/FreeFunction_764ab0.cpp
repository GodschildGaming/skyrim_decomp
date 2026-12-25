// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x764ab0 Function764ab0
// Adapted bodies: none
#include "FreeFunction_764ab0.h"

// Formats a summary line for entry and emits it to sink when both pointers are non-null, returning false.
bool Function764ab0(EntryData_764ab0* entry, Sink_764ab0* sink)
{
    if (sink != nullptr && entry != nullptr) {
        // NOTE: original function dereferences entry->baseForm without a null check.
        std::uint32_t formId = entry->baseForm->formId;
        const char* name = GetName_229670(entry);
        std::uint32_t count = GetCount_228e80(entry);
        bool flagged = IsFlagged_228d30(entry);
        char buffer[0x104];
        Format_118990(buffer, sizeof(buffer), g_fmt_764ab0, flagged ? g_tag_764ab0 : g_empty_764ab0, count, name, formId);
        Emit_1497e0(sink, buffer);
    }

    return false;
}
