// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondab6c0, Heapdab6c0, Proxydab6c0, ProxyPtrdab6c0, Sourcedab6c0, Ownerdab6c0, gHeapdab6c0, Free, Destroy, Release, Reset, Clear, CreateProxy, GetValue, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, refCount, ptr, unk08, proxyD0, unk00, val68, proxy70, a_ptr, a_proxy, a_self, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heapdab6c0
{
public:
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 08
    virtual void Unk_02();           // 10
    virtual void Unk_03();           // 18
    virtual void Unk_04();           // 20
    virtual void Unk_05();           // 28
    virtual void Unk_06();           // 30
    virtual void Unk_07();           // 38
    virtual void Unk_08();           // 40
    virtual void Unk_09();           // 48
    virtual void Unk_0A();           // 50
    virtual void Unk_0B();           // 58
    virtual void Free(void* a_ptr);  // 60
};

extern Heapdab6c0* gHeapdab6c0;

struct Proxydab6c0
{
    void Destroy();

    void Release()
    {
        --refCount;
        if (refCount <= 0) {
            Destroy();
            gHeapdab6c0->Free(this);
        }
    }

    std::int32_t refCount;  // 00
};

class Sourcedab6c0
{
public:
    virtual void Unk_00();       // 00
    virtual void Unk_01();       // 08
    virtual void Unk_02();       // 10
    virtual void Unk_03();       // 18
    virtual void Unk_04();       // 20
    virtual void Unk_05();       // 28
    virtual void Unk_06();       // 30
    virtual void Unk_07();       // 38
    virtual void Unk_08();       // 40
    virtual void Unk_09();       // 48
    virtual void Unk_0A();       // 50
    virtual void Unk_0B();       // 58
    virtual void Unk_0C();       // 60
    virtual void Unk_0D();       // 68
    virtual void Unk_0E();       // 70
    virtual void Unk_0F();       // 78
    virtual void Unk_10();       // 80
    virtual void Unk_11();       // 88
    virtual void Unk_12();       // 90
    virtual void Unk_13();       // 98
    virtual void Unk_14();       // A0
    virtual void* GetValue();    // A8

    Proxydab6c0* CreateProxy();

    std::uint8_t unk08[0xC8];  // 08
    Proxydab6c0* proxyD0;      // D0
};
static_assert(offsetof(Sourcedab6c0, proxyD0) == 0xD0, "proxyD0 offset");

struct ProxyPtrdab6c0
{
    void Reset(Proxydab6c0* a_proxy)
    {
        if (a_proxy) {
            ++a_proxy->refCount;
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_proxy;
    }

    void Clear()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    Proxydab6c0* ptr;  // 00
};

struct Ownerdab6c0
{
    std::uint8_t unk00[0x68];  // 00
    void* val68;               // 68
    ProxyPtrdab6c0 proxy70;    // 70
};
static_assert(offsetof(Ownerdab6c0, val68) == 0x68, "val68 offset");
static_assert(offsetof(Ownerdab6c0, proxy70) == 0x70, "proxy70 offset");

void Functiondab6c0(Ownerdab6c0* a_self, Sourcedab6c0* a_src);  // compared: 0xdab6c0
