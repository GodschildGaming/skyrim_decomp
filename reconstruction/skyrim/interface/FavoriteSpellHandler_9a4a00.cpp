// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a36d0 FavoriteSpellHandler::ProcessEvent
// 0x9a4a00 FavoriteSpellHandler::~FavoriteSpellHandler
// CI hash: 0x9a36d0 ?ProcessEvent@FavoriteSpellHandler@@UEAA?AW4BSEventNotifyControl@@PEBUEvent@SpellAttack@@PEAV?$BSTEventSource@UEvent@SpellAttack@@@@@Z
// CI hash: 0x9a4a00 ??1FavoriteSpellHandler@@UEAA@XZ
#include "FavoriteSpellHandler_9a4a00.h"

// Does its own cleanup, then hands over to FavoriteItemHandler.
FavoriteSpellHandler::~FavoriteSpellHandler()
{
    Function7ad400();
}

// Adds the spell to the list when it has one of six types. A full list loses its first spell before that.
BSEventNotifyControl FavoriteSpellHandler::ProcessEvent(const SpellAttack::Event* a_event, BSTEventSource<SpellAttack::Event>*)
{
    switch (a_event->spell->GetSpellType()) {
    case MagicSystem::SpellType::kSpell:
    case MagicSystem::SpellType::kPower:
    case MagicSystem::SpellType::kLesserPower:
    case MagicSystem::SpellType::kAbility:
    case MagicSystem::SpellType::kLeveledSpell:
    case MagicSystem::SpellType::kScroll:
        if (items.size == items.capacity) {
            items.Remove(0, 1);
        }
        items.Function9a4b10(a_event->spell);
        break;
    default:
        break;
    }
    return BSEventNotifyControl::kContinue;
}
