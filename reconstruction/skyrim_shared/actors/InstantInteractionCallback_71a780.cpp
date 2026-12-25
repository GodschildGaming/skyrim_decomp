// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71a780 InstantInteractionCallback::Slot01
// CI hash: 0x71a780 ?Slot01@InstantInteractionCallback@@UEAAXIPEAUList71a780@@@Z
// Adapted bodies: none.
#include "InstantInteractionCallback_71a780.h"

// Gives the animations to the actor if it can still use them; whatever is left over is reported as failed.
void InstantInteractionCallback::Slot01(std::uint32_t a_id, List71a780* a_list)
{
    Process71a780* const process = actor->process;
    if (process && process->Function6f2910(actor, &unk18)) {
        process->Function72a2c0(a_id, a_list);
        if (!a_list->HasEntries()) {
            return;
        }
    }
    a_list->Function6bd610(true);
}
