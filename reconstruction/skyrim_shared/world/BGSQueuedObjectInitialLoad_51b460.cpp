// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x51b460 BGSQueuedObjectInitialLoad_51b460::Commit
// CI hash: 0x51b460 ?Commit@BGSQueuedObjectInitialLoad_51b460@@UEAAXXZ
// Adapted bodies: none.
#include "BGSQueuedObjectInitialLoad_51b460.h"

// Hands the model to the block, marks the block, passes the model's data on, then marks the blocks above it, as far
// up as they carry the flag kUnk20.
void BGSQueuedObjectInitialLoad_51b460::Commit()
{
    owner->model = static_cast<ModelTask51b460&&>(task);
    owner->SetUnk80();
    Function505710(owner->model->data);

    QueuedObjectOwner51b460* block = owner->parent;
    while (block && block->IsUnk20()) {
        block->SetUnk40();
        block = block->parent;
    }
}
