// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1012e20, Request_1012e20, Context_1012e20, Service_1012e20, Result_1012e20, unknown, gap, Slot0_1012e20, Slot1_1012e20, Slot2_1012e20, Slot3_1012e20, Slot4_1012e20, Slot5_1012e20, Slot6_1012e20, Slot7_1012e20, Slot8_1012e20, Slot9_1012e20, Slot10_1012e20, Slot11_1012e20, enabled, current, saved, g_context_1012e20, g_hook_1012e20, g_service_1012e20, g_key_1012e20, Query_1012e20, Set_1012e20, Prepare_1012e20, Configure_1012e20, Update_1012e20, Refresh_1012e20, Commit_1012e20, Flush_1012e20, Sync_1012e20, Finalize_1012e20, Complete_1012e20: GUESS(low)
#pragma once

struct Request_1012e20 {
    unsigned char unknown[0x2c];
    unsigned enabled;
};

struct Context_1012e20 {
    unsigned char unknown[0x78];
    void* current[2];
    unsigned char gap[0x9d0];
    void* saved[2];
};

struct Result_1012e20 {
    virtual void Slot0_1012e20() = 0;
    virtual void Slot1_1012e20() = 0;
    virtual void Slot2_1012e20() = 0;
    virtual void Slot3_1012e20() = 0;
    virtual void Slot4_1012e20() = 0;
    virtual void Slot5_1012e20() = 0;
    virtual void Slot6_1012e20() = 0;
    virtual void Slot7_1012e20() = 0;
    virtual void Slot8_1012e20() = 0;
    virtual void Slot9_1012e20() = 0;
    virtual void Slot10_1012e20() = 0;
    virtual void Slot11_1012e20() = 0;
    virtual void Set_1012e20(unsigned value) = 0;
};

struct Service_1012e20 {
    virtual void Query_1012e20(const void* key, Result_1012e20** result) = 0;
};

extern Context_1012e20* g_context_1012e20;
extern void (*g_hook_1012e20)();
extern Service_1012e20* g_service_1012e20;
extern const char g_key_1012e20[];
void Prepare_1012e20(Request_1012e20* request);
void Configure_1012e20(unsigned mode);
void Update_1012e20();
void Refresh_1012e20();
void Commit_1012e20();
void Flush_1012e20();
void Sync_1012e20();
void Finalize_1012e20();
void Complete_1012e20();

void Function1012e20(Request_1012e20* request);
