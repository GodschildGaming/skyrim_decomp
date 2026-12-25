// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xffb920 BSMasterParticleSystem::ClearParticleArray
// Adapted bodies: none
#include "BSMasterParticleSystem_ffb920.h"

// Resets the active count and destroys and frees all entries in the particle reference array.
void BSMasterParticleSystem::ClearParticleArray()
{
    activeCount160 = 0;
    particles128.Clear();
}
