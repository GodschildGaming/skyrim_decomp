// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling source, through the shared list header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraPlayerCrimeList: EXE_RTTI
// ExtraPlayerCrimeList::crimes, Crime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../leaves/SimpleListDeletingDtor.h"
#include "BSExtraData.h"

struct Crime;

// The crimes the player is known for.
class ExtraPlayerCrimeList : public BSExtraData
{
public:
    ~ExtraPlayerCrimeList() override;  // compared: 0x181b90; the deleting destructor is 0x18f6a0

    BSSimpleList<Crime*>* crimes;  // 10
};
static_assert(sizeof(ExtraPlayerCrimeList) == 0x18, "ExtraPlayerCrimeList size");
