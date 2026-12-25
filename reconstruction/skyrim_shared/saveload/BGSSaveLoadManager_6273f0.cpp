// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the FixedStringArray and FixedString260 helpers and TESFile::operator new, which follow the sources under Adapted bodies in the .cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kDefaultCacheSize, index, name, loaded, directory, opened: GUESS(low)
// 0x6273f0 BGSSaveLoadManager::Function6273f0
// Adapted bodies: FixedStringArray::Clear from reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_627370.h (CC0-1.0), with a plain counted loop; FixedStringArray::data, size and operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); FixedString260 constructor, destructor and c_str from reconstruction/bshavok/bhkRigidBody_10572a0.h (MIT), the destructor without its null test; TESFile::operator new from DualCastForm::operator new in reconstruction/skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h (CC0-1.0), with its set-up step taken from bscore/MemoryManager.h; all are in the header
#include "BGSSaveLoadManager_6273f0.h"

namespace
{
    constexpr std::uint32_t kDefaultCacheSize = 0x4000;
}

// Marks the listed plugins as checked, then empties the list. guess: a plugin that is not loaded yet is opened first.
void BGSSaveLoadManager::Function6273f0()
{
    for (std::uint32_t index = 0; index < unk2D8.size(); ++index) {
        const char* name = unk2D8[index]._data;
        TESFile* loaded = g_dataHandler219ded8->FindModByFileName_14016D1B0(name);
        if (!loaded) {
            FixedString260 directory;
            directory.Format(g_pathFormat17f6430, Function15999d0()->text454);
            // NOTE: original does not check the allocation, and neither stores nor frees the new file here.
            TESFile* opened = new TESFile(directory.c_str(), name, kDefaultCacheSize, 0, nullptr);
            if (opened->file) {
                opened->Function1cc730();
                opened->SetChecked(true);
            }
        } else {
            loaded->SetChecked(true);
        }
    }
    unk2D8.Clear();
}
