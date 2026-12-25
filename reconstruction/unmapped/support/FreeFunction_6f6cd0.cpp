// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6f6cd0 Function6f6cd0

#include "FreeFunction_6f6cd0.h"

// Starts the sound associated with a_self on a_actor's node if it is not already playing and a sound descriptor is available.
void Function6f6cd0(Obj_6f6cd0* a_self, VObj_6f6cd0* a_actor)
{
    // NOTE: original function does not check a_self, a_self->sub08, *holderPtr, or a_actor for null.
    Sub10_6f6cd0* const sub10 = a_self->sub10;
    if (sub10 == nullptr) {
        return;
    }

    if (g_invalidSoundID20cc2f0 != sub10->sound308.soundID00 && IsPlaying_cc9730(&sub10->sound308)) {
        return;
    }

    Holder220_6f6cd0** const holderPtr = a_self->sub08->holder220;
    if (holderPtr == nullptr) {
        return;
    }

    Desc_6f6cd0* const desc = (*holderPtr)->desc110;
    if (desc == nullptr) {
        return;
    }

    BuildSound_ccb320(GetAudioMgr_cca610(), &a_self->sub10->sound308, &desc->soundDef20, 0u);
    void* const node = a_actor->vtable00->getNode380(a_actor);
    SetNode_cc9bb0(&a_self->sub10->sound308, node);
    Play_cc95d0(&a_self->sub10->sound308);
}
