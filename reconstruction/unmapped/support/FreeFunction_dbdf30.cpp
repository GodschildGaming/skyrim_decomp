// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbdf30 Functiondbdf30
// Adapted bodies: none.
#include "FreeFunction_dbdf30.h"

// Replace the output with the selected row's number, defaulting to the first row.
void Functiondbdf30(Requestdbdf30* request)
{
    auto* section = request->section;
    unsigned index = 0;
    auto* selector = request->selector;
    if (selector->options->enabled == 1 && request->count >= 1) {
        index = selectdbdf30(contextdbdf30(request, 0), selector);
    }
    auto* output = request->output;
// NOTE: The section belongs to a live table with trailing rows.
    unsigned number = static_cast<Tabledbdf30*>(section)->rows[index].number;
    if (output->kind >= 5) {
        cleardbdf30(output);
    }
    output->kind = 4;
    output->number = number;
}
