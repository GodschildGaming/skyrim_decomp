// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xcde070 Hostcde070::Allocatecde070
// CI hash: 0xcde070 ?Allocatecde070@Hostcde070@@QEAAXPEAXI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Hostcde070.h"

// Allocates the buffer from the shared heap.
void Hostcde070::Allocatecde070(void* a_owner, std::uint32_t a_size)
{
    buffer = g_heapcde070.Allocatecde070(a_owner, a_size);
}
