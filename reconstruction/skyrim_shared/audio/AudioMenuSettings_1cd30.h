// Source exposure: mixed (the listing of the pinned image and its run-time type information; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SettingT, INIPrefSettingCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged header
// AudioMenuSettings_1cd30: STANDIN GUESS(low)
// id, value, idName, valueName, g_audioMenuSettings_31df750: GUESS(low)
#pragma once

#include <cstddef>

#include "BGSSoundCategory_329ca0.h"

// guess: the saved form ID and volume of one sound category, with the text buffers that hold the setting names.
// The merged SettingPair has the two settings but not the constructor or the buffers after them.
class AudioMenuSettings_1cd30
{
public:
    AudioMenuSettings_1cd30();   // callee at 0x329ad0
    ~AudioMenuSettings_1cd30();  // callee at 0x329ca0

    SettingT<INIPrefSettingCollection> id;               // 00
    SettingT<INIPrefSettingCollection> value;            // 18
    char                               idName[0x0F];     // 30
    char                               valueName[0x10];  // 3F
};
static_assert(offsetof(AudioMenuSettings_1cd30, value) == 0x18, "AudioMenuSettings_1cd30::value offset");
static_assert(offsetof(AudioMenuSettings_1cd30, idName) == 0x30, "AudioMenuSettings_1cd30::idName offset");
static_assert(offsetof(AudioMenuSettings_1cd30, valueName) == 0x3F, "AudioMenuSettings_1cd30::valueName offset");
static_assert(sizeof(AudioMenuSettings_1cd30) == 0x50, "AudioMenuSettings_1cd30 size");

// The merged unmapped/support/Obj329df0.h declares the same array as g_slots329df0, with an element that has no constructor.
extern AudioMenuSettings_1cd30 g_audioMenuSettings_31df750[8];  // 0x31df750
