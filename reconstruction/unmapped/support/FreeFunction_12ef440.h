// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ef440, ScopedValA_12ef440, ScopedValB_12ef440, Result_12ef440, Request_12ef440, Service_12ef440, Manager_12ef440, Build_12eee00, Check_12fce70, MakeError_12da290, GetManager_12fc5f0, Dispatch_12ee6b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScopedValA_12ef440 {
    void* data;
    void (*cleanup)(void*);

    // Invokes cleanup on data if a cleanup callback is present.
    ~ScopedValA_12ef440()
    {
        if (cleanup != nullptr) {
            cleanup(data);
        }
    }
};
static_assert(sizeof(ScopedValA_12ef440) == 0x10, "ScopedValA_12ef440 size mismatch");
static_assert(offsetof(ScopedValA_12ef440, data) == 0x00, "ScopedValA_12ef440::data offset mismatch");
static_assert(offsetof(ScopedValA_12ef440, cleanup) == 0x08, "ScopedValA_12ef440::cleanup offset mismatch");

struct ScopedValB_12ef440 {
    void* data;
    void (*cleanup)(void*);

    // Invokes cleanup on data if a cleanup callback is present.
    ~ScopedValB_12ef440()
    {
        if (cleanup != nullptr) {
            cleanup(data);
        }
    }
};
static_assert(sizeof(ScopedValB_12ef440) == 0x10, "ScopedValB_12ef440 size mismatch");
static_assert(offsetof(ScopedValB_12ef440, data) == 0x00, "ScopedValB_12ef440::data offset mismatch");
static_assert(offsetof(ScopedValB_12ef440, cleanup) == 0x08, "ScopedValB_12ef440::cleanup offset mismatch");

struct Result_12ef440 {
    std::uint8_t unk00;
};

struct Request_12ef440 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual ScopedValA_12ef440 Vfunc03();
};

struct Service_12ef440 {
    std::uint8_t unk00;

    ScopedValB_12ef440 Build_12eee00(Request_12ef440* req);
};

struct Manager_12ef440 {
    std::uint8_t unk00[0x1A70];
    void* channel;
};
static_assert(offsetof(Manager_12ef440, channel) == 0x1A70, "Manager_12ef440::channel offset mismatch");

bool Check_12fce70(Service_12ef440* self);
void MakeError_12da290(Result_12ef440* outResult, std::uint64_t code, const ScopedValA_12ef440& detail);
Manager_12ef440* GetManager_12fc5f0();
void Dispatch_12ee6b0(void* channel, Result_12ef440* outResult, const ScopedValB_12ef440& payload);
Result_12ef440* Function12ef440(Service_12ef440* self, Result_12ef440* outResult, Request_12ef440* req);
