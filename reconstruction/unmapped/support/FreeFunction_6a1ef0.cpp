// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6a1ef0 Function6a1ef0

#include "FreeFunction_6a1ef0.h"

// Looks up an actor by a_formID, updates its running package timer when applicable, and sets or clears bit 28 of flagsE8.
void Function6a1ef0(std::uint32_t a_formID, bool a_enable)
{
    Form_6a1ef0* const form = LookupByID_1e5860(a_formID);
    if (form == nullptr) {
        return;
    }

    Actor_6a1ef0* const actor = (form->formType1A == 0x3Eu) ? static_cast<Actor_6a1ef0*>(form) : nullptr;
    if (actor == nullptr) {
        return;
    }

    if ((actor->flagsCC & 1u) != 0u) {
        actor->vtable00->fn840(actor, true);
    }

    Process_6a1ef0* const process = actor->processF8;
    if (process != nullptr) {
        Package_6a1ef0* const pkg = GetRunningPkg_6e9a80(process);
        if (pkg != nullptr && pkg->type24 == 0x1Cu) {
            if (TestBit_6a1ef0(actor->flagsE8, 7u)) {
                pkg->timerF8 = 0.3f;
            } else {
                pkg->timerF8 = 20.0f;
            }
        }
    }

    if (a_enable) {
        actor->flag278 = true;
    }

    if (a_enable) {
        actor->flagsE8 |= 0x10000000u;
    } else {
        actor->flagsE8 &= ~0x10000000u;
    }
}
