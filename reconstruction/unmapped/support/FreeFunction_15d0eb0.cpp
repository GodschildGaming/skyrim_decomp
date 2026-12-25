// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the fetch call of the matched 0x15d0ee0 (unmapped/support/FreeFunction_15d0ee0).
// SPDX-License-Identifier: CC0-1.0
// 0x15d0eb0 Function15d0eb0
// Fetch15d0ee0: from unmapped/support/FreeFunction_15d0ee0.h, labelled there
// Adapted bodies: 0x15d0ee0 Function15d0ee0 (unmapped/support/FreeFunction_15d0ee0.cpp, CC0-1.0)
#include "FreeFunction_15d0eb0.h"

#include "FreeFunction_15d0ee0.h"

// Clears the done flag, then calls the fetch function with the query's own id, text and options and a limit of zero.
void Function15d0eb0(Obj15d0e90* a_query)
{
    a_query->done = false;
    Fetch15d0ee0(a_query->id, a_query->text.c_str(), 0, a_query->options);
}
