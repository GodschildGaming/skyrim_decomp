// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function665eb0, RefObj_665eb0, SmartPtr_665eb0, Mapped_665eb0, Writer_665eb0, LockGuard_665eb0, VFunc0_665eb0, Release_665eb0, RendererLock_665eb0, RendererUnlock_665eb0, RendererMap_665eb0, RendererUnmap_665eb0, g_renderer_665eb0, refCount08, res48, ptr, data00, size0C, written08, writeFn18, renderer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_665eb0 {
    virtual void VFunc0_665eb0();
    virtual void Release_665eb0();

    long refCount08;
    std::uint8_t unk0C[0x3C];
    void* res48;
};

static_assert(offsetof(RefObj_665eb0, refCount08) == 0x08, "");
static_assert(offsetof(RefObj_665eb0, res48) == 0x48, "");

struct SmartPtr_665eb0 {
    SmartPtr_665eb0(const SmartPtr_665eb0& a_other);

    // Decrements the reference count and releases the object on the last reference.
    inline ~SmartPtr_665eb0()
    {
        RefObj_665eb0* p = ptr;
        if (p) {
            // Atomically decrement the intrusive reference count before testing for last reference.
            if (_InterlockedExchangeAdd(&p->refCount08, -1) == 1) {
                p->Release_665eb0();
            }
        }
    }

    RefObj_665eb0* ptr;
};

struct Mapped_665eb0 {
    void* data00;
    std::uint32_t unk08;
    std::uint32_t size0C;
};

static_assert(offsetof(Mapped_665eb0, data00) == 0x00, "");
static_assert(offsetof(Mapped_665eb0, size0C) == 0x0C, "");

struct Writer_665eb0 {
    std::uint8_t unk00[0x8];
    std::uint32_t written08;
    std::uint8_t unk0C[0xC];
    std::uint32_t (*writeFn18)(Writer_665eb0* a_self, void* a_data, std::uint32_t a_size, std::uint32_t* a_count, std::uint32_t a_flag);
};

static_assert(offsetof(Writer_665eb0, written08) == 0x08, "");
static_assert(offsetof(Writer_665eb0, writeFn18) == 0x18, "");

extern std::uint8_t g_renderer_665eb0;

void RendererLock_665eb0(void* a_renderer);
void RendererUnlock_665eb0(void* a_renderer);
void RendererMap_665eb0(void* a_renderer, void* a_res, std::uint32_t a_mode, Mapped_665eb0* a_out);
void RendererUnmap_665eb0(void* a_renderer, void* a_res);

struct LockGuard_665eb0 {
    // Locks the renderer upon construction.
    inline explicit LockGuard_665eb0(void* a_renderer) : renderer(a_renderer)
    {
        RendererLock_665eb0(renderer);
    }

    // Unlocks the renderer upon destruction.
    inline ~LockGuard_665eb0()
    {
        RendererUnlock_665eb0(renderer);
    }

    void* renderer;
};

void Function665eb0(SmartPtr_665eb0 a_ptr, void* a_unused, Writer_665eb0* a_writer);
