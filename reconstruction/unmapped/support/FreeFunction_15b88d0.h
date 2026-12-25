// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocateBlock15b88d0, AllocateBlock15b8dd0: GUESS(low); what the blocks hold is unknown
// malloc: OBSERVED; an import of the image
#pragma once

void* AllocateBlock15b88d0();
void* AllocateBlock15b8dd0();
