// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb27b50 Hostb27b50::Attachb27b50
// CI hash: 0xb27b50 ?Attachb27b50@Hostb27b50@@QEAAXPEAX@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostb27b50.h"

// Attaches the owner and clears the other links.
void Hostb27b50::Attachb27b50(void* a_owner)
{
    links.Clearb27b50();
    links.owner = a_owner;
}
