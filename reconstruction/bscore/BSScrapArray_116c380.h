// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the destructor is the template of the merged unit BSScrapArray_9c5200, instantiated for another element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from BSScrapArray_9c5200.h
// GPtr, GRefCountImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim/interface/IMenu.h
#pragma once

#include "../skyrim/interface/IMenu.h"
#include "BSScrapArray_9c5200.h"

static_assert(sizeof(GPtr<GRefCountImpl>) == 0x8, "one counted pointer per element");
