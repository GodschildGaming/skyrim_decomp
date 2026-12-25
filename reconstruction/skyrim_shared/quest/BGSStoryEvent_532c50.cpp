// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:515
// 0x532c50 BGSStoryEvent::LoadGame
// CI hash: 0x532c50 ?LoadGame@BGSStoryEvent@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSStoryEvent_532c50.h"

// Restores the event and its members from a save game. Forms are stored by id; a member whose type
// differs from what the event registered is cleared.
void BGSStoryEvent::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&eventID, sizeof(eventID), sizeof(eventID));
    std::uint32_t eventType = 0;
    a_buffer->LoadDataEndian(&eventType, sizeof(eventType), sizeof(eventType));
    std::uint32_t index = BGSStoryEventManager::QInstance().GetEventIndex(eventType);
    eventIndex = index;
    const BGSRegisteredStoryEvent* registered = BGSStoryEventManager::QInstance().GetEventData(index);

    std::uint32_t memberCount = 0;
    a_buffer->LoadDataEndian(&memberCount, sizeof(memberCount), sizeof(memberCount));
    for (std::uint32_t i = 0; i < memberCount; ++i) {
        STORY_EVENT_MEMBER_TYPE memberType = SEM_NONE;
        a_buffer->LoadDataEndian(&memberType, sizeof(memberType), sizeof(memberType));
        switch (memberType) {
        case SEM_REF: {
            std::uint32_t formID = 0;
            a_buffer->LoadFormID(formID);
            TESObjectREFR* ref = dynamic_cast<TESObjectREFR*>(TESForm::GetFormByNumericID(formID));
            memberData[i] = BSPointerHandleManagerInterface<TESObjectREFR>::GetHandle(ref).handle;
            break;
        }
        case SEM_FORM: {
            std::uint32_t formID = 0;
            a_buffer->LoadFormID(formID);
            memberData[i] = reinterpret_cast<std::uint64_t>(TESForm::GetFormByNumericID(formID));
            break;
        }
        case SEM_LOCATION: {
            std::uint32_t formID = 0;
            a_buffer->LoadFormID(formID);
            memberData[i] =
                reinterpret_cast<std::uint64_t>(dynamic_cast<BGSLocation*>(TESForm::GetFormByNumericID(formID)));
            break;
        }
        case SEM_VALUE: {
            std::uint32_t value = 0;
            a_buffer->LoadDataEndian(&value, sizeof(value), sizeof(value));
            memberData[i] = value;
            break;
        }
        case SEM_KEYWORD: {
            std::uint32_t formID = 0;
            a_buffer->LoadFormID(formID);
            memberData[i] =
                reinterpret_cast<std::uint64_t>(dynamic_cast<BGSKeyword*>(TESForm::GetFormByNumericID(formID)));
            break;
        }
        }
        if (i >= registered->members->size || memberType != registered->members->data[i].type) {
            memberData[i] = 0;
        }
    }
}
