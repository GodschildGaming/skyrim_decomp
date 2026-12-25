// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f5a90, SystemUtility_5f5a90, Tracker_5f5a90, Client_5f5a90, Service_5f5a90, gService_5f5a90, GetSystemUtility_5f5a90, Notify_5f5a90, Callback_5f5a90, StartRequest_5f5a90, RegisterHandle_5f5a90, unk00, ready, tracker: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SystemUtility_5f5a90
{
    std::uint8_t unk00[0x11F];  // 0x000
    std::uint8_t ready;         // 0x11F
};
static_assert(offsetof(SystemUtility_5f5a90, ready) == 0x11F, "ready offset");

struct Tracker_5f5a90
{
    std::uint8_t unk00[8];  // 0x00
};

struct Client_5f5a90
{
    std::uint64_t  unk00;    // 0x00
    Tracker_5f5a90 tracker;  // 0x08
};
static_assert(offsetof(Client_5f5a90, tracker) == 0x08, "tracker offset");

struct Service_5f5a90;

extern Service_5f5a90* gService_5f5a90;

SystemUtility_5f5a90* GetSystemUtility_5f5a90();
void Notify_5f5a90(Client_5f5a90* client, std::uint32_t requestId, std::uint32_t flags, std::uint32_t errorCode);
void Callback_5f5a90();
std::int64_t StartRequest_5f5a90(Service_5f5a90* service, std::uint32_t param, std::function<void()> callback);
void RegisterHandle_5f5a90(Tracker_5f5a90* tracker, std::uint32_t requestId, std::uint32_t flags, std::int64_t handle, std::uint32_t tag);

std::int64_t Function5f5a90(Client_5f5a90* client, std::uint32_t requestId, std::uint32_t param, std::uint32_t tag);
