// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ab6a0 Function5ab6a0
// Adapted bodies: none.
#include "FreeFunction_5ab6a0.h"

// Forwards entry->msg18 (or gDefaultMsg_5ab6a0 when null) to Function5f4ee0 with code 0xd7.
void Function5ab6a0(const Entry_5ab6a0* a_entry)
{
    const char* msg = (a_entry->msg18 != nullptr) ? a_entry->msg18 : gDefaultMsg_5ab6a0;
    Function5f4ee0(gContext_5ab6a0, 0xd7u, msg, 0u);
}
