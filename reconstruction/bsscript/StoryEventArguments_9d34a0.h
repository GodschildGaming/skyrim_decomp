// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; community declarations and CrashLogger PDB names, through the included headers).
// Code origin: explicit instantiation of the class template of the unit at 0x9d2c90 (bsscript/StoryEventArguments_9d2c90.h), which was written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StoryEventArguments, its converter classes: EXE_RTTI; declared in the included header
// StoryEventArguments::operator(): SYMBOLS(tesv-2013-map)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// BGSStoryEvent: CRASHLOGGER_PDB(59818@2026.10.24); declared in a header it includes
// StoryEventArguments_9d34a0: GUESS(low); a short name for this instance
// Adapted bodies: the compared body, from its twin 0x9d2c90 (bsscript/StoryEventArguments_9d2c90.h)
#pragma once

#include "StoryEventArguments_9d2c90.h"

namespace SkyrimScript
{
    using StoryEventArguments_9d34a0 = StoryEventArguments<
        LocationStoryEventArgConverter,
        RefStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter>;
    static_assert(sizeof(StoryEventArguments_9d34a0) == 0x30, "StoryEventArguments_9d34a0 size");
}
