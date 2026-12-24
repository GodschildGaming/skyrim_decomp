// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58cae0 Function58cae0
// Adapted bodies: none.
#include "FreeFunction_58cae0.h"

// Submit a single value as a temporary list.
void Function58cae0(void* value, unsigned id)
{
    Items58cae0 items;
    void* entry = value;
    Insert58cae0(&items, nullptr, &entry);
    Submit58cae0(id, &items, 0);
}
