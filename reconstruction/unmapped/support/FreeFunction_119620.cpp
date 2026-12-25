// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x119620 Function119620
// Adapted bodies: none.
#include "FreeFunction_119620.h"

// Initializes and activates the current entry in a_holder, assigns a_cb, and advances indexD4.
void Function119620(Holder119620* a_holder, void* a_arg, std::function<void()> a_cb)
{
    // NOTE: original function does not check a_holder, a_holder->state00, entries70, or the indexed entry for null.
    InitEntry119620(a_holder->state00->CurrentEntry(), a_arg);
    a_holder->state00->CurrentEntry()->SetActive(true);
    SetCallback119620(a_holder->state00->CurrentEntry(), a_cb);
    ++a_holder->state00->indexD4;
}
