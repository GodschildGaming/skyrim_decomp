// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; community declarations and CrashLogger PDB names, through the included headers).
// Code origin: written from the pinned image listing; the class template is in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d2c90 SkyrimScript::StoryEventArguments<FormStoryEventArgConverter, EmptyStoryEventArgConverter, EmptyStoryEventArgConverter, EmptyStoryEventArgConverter, EmptyStoryEventArgConverter, EmptyStoryEventArgConverter>::operator()
// CI hash: 0x9d2c90 ??R?$StoryEventArguments@VFormStoryEventArgConverter@SkyrimScript@@VEmptyStoryEventArgConverter@2@V32@V32@V32@V32@@SkyrimScript@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "StoryEventArguments_9d2c90.h"

// Converts the arguments of a story event that has a form.
template bool SkyrimScript::StoryEventArguments<
    SkyrimScript::FormStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter>::operator()(BSScrapArray<BSScript::Variable>& a_arguments) const;
