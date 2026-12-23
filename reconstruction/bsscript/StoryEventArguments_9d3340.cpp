// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; community declarations and CrashLogger PDB names, through the included headers).
// Code origin: explicit instantiation of the class template of the unit at 0x9d2c90 (bsscript/StoryEventArguments_9d2c90.h), which was written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d3340 SkyrimScript::StoryEventArguments<LocationStoryEventArgConverter, RefStoryEventArgConverter, RefStoryEventArgConverter, EmptyStoryEventArgConverter, EmptyStoryEventArgConverter, EmptyStoryEventArgConverter>::operator()
// CI hash: 0x9d3340 ??R?$StoryEventArguments@VLocationStoryEventArgConverter@SkyrimScript@@VRefStoryEventArgConverter@2@V32@VEmptyStoryEventArgConverter@2@V42@V42@@SkyrimScript@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0x9d2c90 (bsscript/StoryEventArguments_9d2c90.h)
#include "StoryEventArguments_9d3340.h"

// Converts the arguments of a story event that has a location and two references.
template bool SkyrimScript::StoryEventArguments<
    SkyrimScript::LocationStoryEventArgConverter,
    SkyrimScript::RefStoryEventArgConverter,
    SkyrimScript::RefStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter,
    SkyrimScript::EmptyStoryEventArgConverter>::operator()(BSScrapArray<BSScript::Variable>& a_arguments) const;
