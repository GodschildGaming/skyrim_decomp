// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer and reference count, which follow CommonLibSSE-NG, Function6259e0, which follows the solved 0x6259e0, and operator new, which follows the solved 0x146a80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x625850 BGSSaveLoadManager::Function625850
// kReaderRequestFlags, kPopulated, entry, experience, nextExperience, request: GUESS(low)
// Adapted bodies: BSTSmartPointer constructor, destructor and operator->, BSIntrusiveRefCounted::IncRef and DecRef (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h and BSIntrusiveRefCounted.h, MIT; the destructor as in reconstruction/bscore/BSTSmartPointer.h); Function6259e0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6259e0.cpp, MIT); Request::operator new (DualCastForm::operator new in reconstruction/skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h, CC0-1.0, with its set-up step taken from bscore/MemoryManager.h)
#include "BGSSaveLoadManager_625850.h"

namespace
{
    constexpr std::uint32_t kReaderRequestFlags = 0xD0002000;
    constexpr std::uint8_t kPopulated = 2;
}

// guess: queues a request with the given flags; for one kind it first publishes the level and experience of the open save.
void BGSSaveLoadManager::Function625850(std::uint32_t a_flags)
{
    if (a_flags == kReaderRequestFlags && unk258) {
        BGSSaveLoadFileEntry entry(g_emptyText1b58020, 0);
        unk258->ReadEntry61ee40(&entry);
        entry.populateState = kPopulated;

        float experience;
        float nextExperience;
        entry.GetExperience(experience, nextExperience);
        g_shownProgress20baf10.level = entry.GetCharacterLevel();
        g_shownProgress20baf10.experience = experience;
        g_shownProgress20baf10.nextExperience = nextExperience;
    }
    BSTSmartPointer<Request> request(new Request(a_flags, Request::kRequestArg2));
    Function6259e0(request);
}
