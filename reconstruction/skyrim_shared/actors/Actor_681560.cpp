// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted; the body and the flag helpers follow the merged unit skyrim_shared/actors/Actor_681420, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x681560 Actor::Function681560
// Adapted bodies: Actor::Function681560 and the flag helpers in the header follow the merged unit skyrim_shared/actors/Actor_681420.cpp (Actor_681420::Function681420, CC0-1.0).
#include "Actor_681560.h"

// The memory context for package data, the created package's type and procedure, and the flag bits it touches.
constexpr std::uint32_t kPackageMemory = 0x70;
constexpr std::uint32_t kKeepAnEyeOnPackage = 0x12;
constexpr std::uint32_t kKeepAnEyeOnProcedure = 0x30;
constexpr std::uint32_t kFlagBit1 = 1;
constexpr std::uint32_t kFlagBit2 = 2;
constexpr std::uint32_t kFlagBit23 = 23;

// Creates a package for keeping an eye on the target, carries the quest and one flag over from the current package,
// fills its custom data from the two given package data and puts it on the actor.
void Actor::Function681560(TESObjectREFR* a_target, IPackageData* a_firstData, IPackageData* a_secondData)
{
    AutoMemContext context(kPackageMemory);
    AIProcess* const process = currentProcess;
    TESPackage* const previousPackage = process ? process->currentPackage : nullptr;

    TESPackage* const package = Function496a80(kKeepAnEyeOnPackage);
    package->Function497810(kKeepAnEyeOnPackage);
    package->AssignFlag(kFlagBit1, true);
    package->AssignFlag(kFlagBit2, true);

    if (previousPackage) {
        package->ownerQuest = previousPackage->ownerQuest;
        package->AssignFlag(kFlagBit23, previousPackage->TestFlag(kFlagBit23));
        package->Function498830(previousPackage->subdata);
    }

    package->unkD8 = kKeepAnEyeOnProcedure;
    package->GetCustomPackageData()->Function49f360();
    package->GetCustomPackageData()->Function49f440(a_target, a_firstData, a_secondData);

    PutCreatedPackage(package, true, true);
    // NOTE: original calls through the process here without the null check made above
    process->Function6fe6b0(a_target);
}
