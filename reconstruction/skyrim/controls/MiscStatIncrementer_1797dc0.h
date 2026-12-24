// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through BSTEventSink.h).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorItemEquippedToMiscStatHandler, ActorKillToMiscStatHandler, BookReadToMiscStatHandler: EXE_RTTI
// CriticalHitToMiscStatHandler, DaysJailedToMiscStatHandler, DaysPassedToMiscStatHandler: EXE_RTTI
// DisarmedToMiscStatHandler, FinesPaidToMiscStatHandler, HarvestToMiscStatHandler: EXE_RTTI
// HoursPassedToMiscStatHandler, InventoryToMiscStatHandler, ItemCraftedToMiscStatHandler: EXE_RTTI
// ItemsPickpocketedToMiscStatHandler, ItemsStolenToMiscStatHandler, LevelIncreaseToMiscStatHandler: EXE_RTTI
// LocationDiscoveryToMiscStatHandler, PickpocketToMiscStatHandler, QuestStatusToMiscStatHandler: EXE_RTTI
// SkillIncreaseToMiscStatHandler, TrespassToMiscStatHandler, WordLearnedToMiscStatHandler: EXE_RTTI
// MiscStatIncrementer: EXE_RTTI; an anonymous-namespace type in the image, as the handlers above
// ActorItemEquipped::Event, ActorKill::Event, AssaultCrime::Event, BooksRead::Event, ChestsLooted::Event: EXE_RTTI
// ContractedDisease::Event, CriticalHitEvent::Event, DaysJailed::Event, DaysPassed::Event: EXE_RTTI
// DisarmedEvent::Event, DragonSoulGained::Event, FinePaid::Event, GrandTheftHorse::Event: EXE_RTTI
// HoursPassed::Event, Inventory::Event, ItemCrafted::Event, ItemSteal::Event, ItemsPickpocketed::Event: EXE_RTTI
// JailEscape::Event, Jailing::Event, LevelIncrease::Event, LocationCleared::Event: EXE_RTTI
// LocationDiscovery::Event, LocksPicked::Event, MurderCrime::Event, Pickpocket::Event: EXE_RTTI
// PoisonedWeapon::Event, QuestStatus::Event, ShoutMastered::Event, SkillIncrease::Event: EXE_RTTI
// SoulGemsUsed::Event, SoulsTrapped::Event, TESHarvestEvent::ItemHarvested, TimesBartered::Event: EXE_RTTI
// TimesTrained::Event, Trespass::Event, WordLearned::Event: EXE_RTTI
// Guess: the scopes of the events are namespaces; the type names do not tell a namespace from a class.
#pragma once

#include "declarations/BSTEventSink_1797dc0.h"

namespace ActorItemEquipped
{
    struct Event;
}
namespace ActorKill
{
    struct Event;
}
namespace AssaultCrime
{
    struct Event;
}
namespace BooksRead
{
    struct Event;
}
namespace ChestsLooted
{
    struct Event;
}
namespace ContractedDisease
{
    struct Event;
}
namespace CriticalHitEvent
{
    struct Event;
}
namespace DaysJailed
{
    struct Event;
}
namespace DaysPassed
{
    struct Event;
}
namespace DisarmedEvent
{
    struct Event;
}
namespace DragonSoulGained
{
    struct Event;
}
namespace FinePaid
{
    struct Event;
}
namespace GrandTheftHorse
{
    struct Event;
}
namespace HoursPassed
{
    struct Event;
}
namespace Inventory
{
    struct Event;
}
namespace ItemCrafted
{
    struct Event;
}
namespace ItemSteal
{
    struct Event;
}
namespace ItemsPickpocketed
{
    struct Event;
}
namespace JailEscape
{
    struct Event;
}
namespace Jailing
{
    struct Event;
}
namespace LevelIncrease
{
    struct Event;
}
namespace LocationCleared
{
    struct Event;
}
namespace LocationDiscovery
{
    struct Event;
}
namespace LocksPicked
{
    struct Event;
}
namespace MurderCrime
{
    struct Event;
}
namespace Pickpocket
{
    struct Event;
}
namespace PoisonedWeapon
{
    struct Event;
}
namespace QuestStatus
{
    struct Event;
}
namespace ShoutMastered
{
    struct Event;
}
namespace SkillIncrease
{
    struct Event;
}
namespace SoulGemsUsed
{
    struct Event;
}
namespace SoulsTrapped
{
    struct Event;
}
namespace TESHarvestEvent
{
    struct ItemHarvested;
}
namespace TimesBartered
{
    struct Event;
}
namespace TimesTrained
{
    struct Event;
}
namespace Trespass
{
    struct Event;
}
namespace WordLearned
{
    struct Event;
}

// In the image the handlers below sit in an anonymous namespace, as their run-time type names record. Data members of
// the handlers are not declared, and the overrides are defined elsewhere.

// Guess from the name alone: adds to one named statistic each time its event arrives.
template <class Event>
class MiscStatIncrementer : public BSTEventSink<Event>
{
public:
    BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) override;  // 01
};

struct ActorItemEquippedToMiscStatHandler : public BSTEventSink<ActorItemEquipped::Event>
{
    BSEventNotifyControl ProcessEvent(const ActorItemEquipped::Event* a_event, BSTEventSource<ActorItemEquipped::Event>* a_eventSource) override;  // 01
};

struct ActorKillToMiscStatHandler : public BSTEventSink<ActorKill::Event>
{
    BSEventNotifyControl ProcessEvent(const ActorKill::Event* a_event, BSTEventSource<ActorKill::Event>* a_eventSource) override;  // 01
};

struct BookReadToMiscStatHandler : public BSTEventSink<BooksRead::Event>
{
    BSEventNotifyControl ProcessEvent(const BooksRead::Event* a_event, BSTEventSource<BooksRead::Event>* a_eventSource) override;  // 01
};

struct CriticalHitToMiscStatHandler : public BSTEventSink<CriticalHitEvent::Event>
{
    BSEventNotifyControl ProcessEvent(const CriticalHitEvent::Event* a_event, BSTEventSource<CriticalHitEvent::Event>* a_eventSource) override;  // 01
};

struct DaysJailedToMiscStatHandler : public BSTEventSink<DaysJailed::Event>
{
    BSEventNotifyControl ProcessEvent(const DaysJailed::Event* a_event, BSTEventSource<DaysJailed::Event>* a_eventSource) override;  // 01
};

struct DaysPassedToMiscStatHandler : public BSTEventSink<DaysPassed::Event>
{
    BSEventNotifyControl ProcessEvent(const DaysPassed::Event* a_event, BSTEventSource<DaysPassed::Event>* a_eventSource) override;  // 01
};

struct DisarmedToMiscStatHandler : public BSTEventSink<DisarmedEvent::Event>
{
    BSEventNotifyControl ProcessEvent(const DisarmedEvent::Event* a_event, BSTEventSource<DisarmedEvent::Event>* a_eventSource) override;  // 01
};

struct FinesPaidToMiscStatHandler : public BSTEventSink<FinePaid::Event>
{
    BSEventNotifyControl ProcessEvent(const FinePaid::Event* a_event, BSTEventSource<FinePaid::Event>* a_eventSource) override;  // 01
};

struct HarvestToMiscStatHandler : public BSTEventSink<TESHarvestEvent::ItemHarvested>
{
    BSEventNotifyControl ProcessEvent(const TESHarvestEvent::ItemHarvested* a_event, BSTEventSource<TESHarvestEvent::ItemHarvested>* a_eventSource) override;  // 01
};

struct HoursPassedToMiscStatHandler : public BSTEventSink<HoursPassed::Event>
{
    BSEventNotifyControl ProcessEvent(const HoursPassed::Event* a_event, BSTEventSource<HoursPassed::Event>* a_eventSource) override;  // 01
};

struct InventoryToMiscStatHandler : public BSTEventSink<Inventory::Event>
{
    BSEventNotifyControl ProcessEvent(const Inventory::Event* a_event, BSTEventSource<Inventory::Event>* a_eventSource) override;  // 01
};

struct ItemCraftedToMiscStatHandler : public BSTEventSink<ItemCrafted::Event>
{
    BSEventNotifyControl ProcessEvent(const ItemCrafted::Event* a_event, BSTEventSource<ItemCrafted::Event>* a_eventSource) override;  // 01
};

struct ItemsPickpocketedToMiscStatHandler : public BSTEventSink<ItemsPickpocketed::Event>
{
    BSEventNotifyControl ProcessEvent(const ItemsPickpocketed::Event* a_event, BSTEventSource<ItemsPickpocketed::Event>* a_eventSource) override;  // 01
};

struct ItemsStolenToMiscStatHandler : public BSTEventSink<ItemSteal::Event>
{
    BSEventNotifyControl ProcessEvent(const ItemSteal::Event* a_event, BSTEventSource<ItemSteal::Event>* a_eventSource) override;  // 01
};

struct LevelIncreaseToMiscStatHandler : public BSTEventSink<LevelIncrease::Event>
{
    BSEventNotifyControl ProcessEvent(const LevelIncrease::Event* a_event, BSTEventSource<LevelIncrease::Event>* a_eventSource) override;  // 01
};

struct LocationDiscoveryToMiscStatHandler : public BSTEventSink<LocationDiscovery::Event>
{
    BSEventNotifyControl ProcessEvent(const LocationDiscovery::Event* a_event, BSTEventSource<LocationDiscovery::Event>* a_eventSource) override;  // 01
};

struct PickpocketToMiscStatHandler : public BSTEventSink<Pickpocket::Event>
{
    BSEventNotifyControl ProcessEvent(const Pickpocket::Event* a_event, BSTEventSource<Pickpocket::Event>* a_eventSource) override;  // 01
};

struct QuestStatusToMiscStatHandler : public BSTEventSink<QuestStatus::Event>
{
    BSEventNotifyControl ProcessEvent(const QuestStatus::Event* a_event, BSTEventSource<QuestStatus::Event>* a_eventSource) override;  // 01
};

struct SkillIncreaseToMiscStatHandler : public BSTEventSink<SkillIncrease::Event>
{
    BSEventNotifyControl ProcessEvent(const SkillIncrease::Event* a_event, BSTEventSource<SkillIncrease::Event>* a_eventSource) override;  // 01
};

struct TrespassToMiscStatHandler : public BSTEventSink<Trespass::Event>
{
    BSEventNotifyControl ProcessEvent(const Trespass::Event* a_event, BSTEventSource<Trespass::Event>* a_eventSource) override;  // 01
};

struct WordLearnedToMiscStatHandler : public BSTEventSink<WordLearned::Event>
{
    BSEventNotifyControl ProcessEvent(const WordLearned::Event* a_event, BSTEventSource<WordLearned::Event>* a_eventSource) override;  // 01
};
