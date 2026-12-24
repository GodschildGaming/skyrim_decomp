// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf3270, Handlerdf3270, Providerdf3270, Contextdf3270, prefix, log, slot0, slot1, slot2, invoke, acquire, g_formatdf3270, Reportdf3270, Releasedf3270, Leasedf3270, handler, run: GUESS(low)
#pragma once

struct Contextdf3270 {
    unsigned char prefix[24];
    void* log;
};

struct Handlerdf3270 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void* invoke(const char*, Contextdf3270*, int, int) = 0;
};

struct Providerdf3270 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual Handlerdf3270* acquire(int) = 0;
};

extern "C" {
    extern const char g_formatdf3270[];
    void Reportdf3270(void**, const char*, const char*);
    void Releasedf3270(Handlerdf3270*);
}

struct Leasedf3270 {
    Handlerdf3270* handler;

    inline void* run(const char* name, Contextdf3270* context)
    {
        auto* result = handler->invoke(name, context, 33, 438);
        Releasedf3270(handler);
        return result;
    }
};

void* Functiondf3270(Providerdf3270* provider, const char* name, Contextdf3270* context);
