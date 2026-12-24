// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1615070 Function1615070
// Adapted bodies: none.

#include "FreeFunction_1615070.h"

// Update the current item for a matching list event and toggle its selection.
extern "C" void Function1615070(View1615070* view, Event1615070* event)
{
    if (!event->source || event->source->list != view->list)
        return;

    if (event->kind == 3) {
        update1615070(view->list, event->value);
        view->list->apply(true);
    } else {
        view->list->apply(false);
    }
}
