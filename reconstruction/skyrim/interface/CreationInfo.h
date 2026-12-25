// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT, MarketplaceEvent::MarketplaceEventDetail: EXE_RTTI; the names only, out of the names of bound functions
// CreationInfo, HasId, a_id, unk00, contentId, unk90, unkB0, unkB8, unkDE, unkDF, unkE1, unkE2, unkE5, unkE6, kEvent_5, kEvent_3A, kEvent_3B, kEvent_CollectionDeleted, kResult_Success, id, names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "CreationsString.h"

// What is known about one piece of content the Creations menu shows. The image names no such class; the size comes from
// the array the menu keeps them in. The merged MarketplaceFile_589440.h declares it as ContentInfo, with other members
// and without a copy constructor.
class CreationInfo
{
public:
    CreationInfo(const CreationInfo& a_other);             // callee at 0x11e4b0
    CreationInfo& operator=(const CreationInfo& a_other);  // callee at 0x15bd0a0
    ~CreationInfo();                                       // callee at 0x15bdb80

    // True when the text is this content's identifier.
    bool HasId(CreationsString a_id);  // callee at 0x1189f0

    std::uint8_t    unk00[0x80];  // 00
    CreationsString contentId;    // 80
    std::uint8_t    unk90[0x20];  // 90
    std::uint64_t   unkB0;        // B0
    std::uint8_t    unkB8[0x26];  // B8
    bool            unkDE;        // DE
    std::uint8_t    unkDF[0x02];  // DF
    bool            unkE1;        // E1
    std::uint8_t    unkE2[0x03];  // E2
    bool            unkE5;        // E5
    std::uint8_t    unkE6[0x8A];  // E6
};
static_assert(offsetof(CreationInfo, contentId) == 0x80, "CreationInfo::contentId");
static_assert(sizeof(CreationInfo) == 0x170, "CreationInfo size");

// Guess from the names: what the online store tells the menu. It stands here because all its users need the content too.
// The merged BoundEvent_1226f0.h declares the same types without members.
namespace MarketplaceEvent
{
    // Only the kinds used here are listed. Their names are guesses from what the menu does with them.
    enum MARKETPLACE_EVENT_TYPE : std::int32_t
    {
        kEvent_5 = 0x05,
        kEvent_3A = 0x3A,
        kEvent_3B = 0x3B,
        kEvent_CollectionDeleted = 0x3C
    };

    enum MARKETPLACE_REQUEST_RESULT : std::int32_t
    {
        kResult_Success = 0
    };

    // One value that comes with an event. Which member is meant depends on the event; only the two used here are listed.
    union MarketplaceEventDetail
    {
        const CreationsString*    id;     // 00
        std::vector<std::string>* names;  // 00
    };
    static_assert(sizeof(MarketplaceEventDetail) == 0x08, "one pointer");
}
