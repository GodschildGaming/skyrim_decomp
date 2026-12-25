// Source exposure: mixed (community declarations through the merged header TESSound_3887e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form classes come from TESSound_3887e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kSoundType, kSoundDescriptorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the values of FormType::Sound and FormType::SoundRecord
// GetSoundDescriptor559d00, kInitializedShift559d00, IsInitialized559d00, a_form, a_descriptor, sound: GUESS(low)
#pragma once

#include "skyrim_shared/audio/TESSound_3887e0.h"

#include <cstdint>

// The type of a sound form.
constexpr FormType kSoundType = static_cast<FormType>(0x0F);
// The type of a sound descriptor form.
constexpr FormType kSoundDescriptorType = static_cast<FormType>(0x80);
// guess: the position of the form flag that says the form has been initialized.
constexpr std::uint32_t kInitializedShift559d00 = 3;

// Says whether the form has been initialized.
inline bool IsInitialized559d00(const TESForm* a_form)
{
    return ((a_form->formFlags >> kInitializedShift559d00) & 1) != 0;
}

bool GetSoundDescriptor559d00(TESForm* a_form, BSISoundDescriptor*& a_descriptor);  // compared: 0x559d00
