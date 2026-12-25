// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x24a510 FunctionTiny24a510
// CI hash: 0x24a510 ?FunctionTiny24a510@@YAXPEAUTinyLeafLocal665460@@@Z
// Adapted bodies: none
#include "FreeFunction_24a510.h"

// Calls the visitor for each row of the table until it answers something other than kContinue.
void FunctionTiny24a510(TinyLeafLocal665460* a_visitor)
{
    // The declared parameter type only holds the vtable pointer of the visitor.
    RowVisitor24a510* visitor = reinterpret_cast<RowVisitor24a510*>(a_visitor);
    if (g_table31a4f98.size == 0) {
        return;
    }

    Entry24a510* begin = static_cast<Entry24a510*>(g_table31a4f98.data);
    Entry24a510* end = begin + g_table31a4f98.size;
    for (Entry24a510* entry = begin; entry != end; ++entry) {
        if (visitor->Visit(entry->unk00, entry->unk08, entry->unk14, entry->unk10, entry->unk18) != VisitResult24a510::kContinue) {
            return;
        }
    }
}
