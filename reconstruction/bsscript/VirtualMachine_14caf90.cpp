// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names, through an included header; the pinned image listing).
// Code origin: the function is reconstructed from the pinned image listing; BSSpinLock::Unlock follows CommonLibSSE-NG, see Adapted bodies in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), written as in the merged gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h; BSTArray::Add stands in the included bscore/BSTArray_3aa130.h, which names its source
// 0x14caf90 BSScript::Internal::VirtualMachine::Function14caf90
#include "VirtualMachine_14caf90.h"

// Adds a tasklet to the waiting ones while holding the queue lock.
void BSScript::Internal::VirtualMachine::Function14caf90(CodeTasklet* a_tasklet)
{
    BSSpinLockGuard guard(&funcQueueLock);
    vmTasks.Add(a_tasklet);
}
