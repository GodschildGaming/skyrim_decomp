// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_2428a0.h, which has one more identifier.
// SPDX-License-Identifier: CC0-1.0
// Service_51d6f0, Service_51d6f0::Destroy, Service_51d6f0::Stop, Service_51d6f0::Function51f510, a_flags, a_wait, a_removed, a_id: GUESS(low) STANDIN
// ServiceShutdown_51d6f0, ServiceShutdown_51d6f0::Function51d6f0, g_service32035e8, g_serviceId32035dc, FunctionECE880, removed: GUESS(low)
#pragma once

#include <cstdint>

class Service_51d6f0
{
public:
    virtual void Destroy(std::uint32_t a_flags) = 0;  // 00
    virtual void Stop() = 0;                          // 01

    void Function51f510(bool a_wait);  // callee at 0x51f510
};

extern Service_51d6f0* g_service32035e8;    // data at 0x32035e8
extern std::uint32_t   g_serviceId32035dc;  // data at 0x32035dc

// Takes the entry with the given id out of a shared table and hands back what it held.
bool FunctionECE880(std::uint32_t a_id, void*& a_removed);  // callee at 0xece880

class ServiceShutdown_51d6f0
{
public:
    static void Function51d6f0();
};
