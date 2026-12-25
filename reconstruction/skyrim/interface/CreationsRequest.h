// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreationsRequest, kDefaultCount, kMostCount, At, a_index, all, FindByName, Create, a_unk, OnNamesFound, a_details, a_result, AskForAll, AskForMore, count, isComplete, limit, present, contents, missing, AskForContent, id, name, event, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../../bscore/BSTArray.h"
#include "CreationInfo.h"
#include "FreeFunction_15cffd0.h"

// One question to the online store and the content that came back for it. The image names no such class.
class CreationsRequest
{
public:
    // How many pieces of content one question asks for: at least the first number, at most the second.
    static constexpr std::uint32_t kDefaultCount = 10;
    static constexpr std::uint32_t kMostCount = 150;

    CreationsRequest(const char* a_name, std::int32_t a_id, std::int32_t a_event);
    ~CreationsRequest();

    static CreationsRequest* At(std::uint32_t a_index) { return static_cast<CreationsRequest**>(all.data)[a_index]; }
    static CreationsRequest* FindByName(const char* a_name);          // callee at 0x15cfa00
    static CreationsRequest* Create(const char* a_name, bool a_unk);  // callee at 0x15cfca0

    static void OnNamesFound(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);
    static void AskForAll();

    // Asks for the part that is still missing.
    void AskForMore()
    {
        std::uint32_t count = kDefaultCount;
        if (!isComplete) {
            if (limit) {
                const std::size_t present = contents.size();
                if (present < limit) {
                    const std::uint32_t missing = static_cast<std::uint32_t>(limit - present);
                    count = missing > kMostCount ? kMostCount : missing;
                } else {
                    isComplete = true;
                    return;
                }
            }
            AskForContent(id, name.c_str(), count, event);
        }
    }

    static BSTArray<CreationsRequest*> all;  // 0x369adb0

    std::string                name;        // 00
    std::vector<CreationInfo*> contents;    // 20
    std::vector<CreationInfo*> unk38;       // 38
    std::int32_t               id;          // 50
    std::size_t                limit;       // 58
    bool                       isComplete;  // 60
    std::int32_t               event;       // 64
};
static_assert(offsetof(CreationsRequest, id) == 0x50, "CreationsRequest::id");
static_assert(sizeof(CreationsRequest) == 0x68, "CreationsRequest size");
