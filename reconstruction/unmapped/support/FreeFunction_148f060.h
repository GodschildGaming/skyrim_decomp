// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Reference_148f060, references, Shared_148f060, target, Default_148f060, Name_148f060, value, Provider_148f060, first, second, third, query, Record_148f060, tag, shared, name, link, result, count, defaultName_148f060, g_provider_148f060: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference_148f060 {
    long references;
};

struct Shared_148f060 {
    Reference_148f060* target;

    inline Shared_148f060(const Shared_148f060& other) : target(other.target)
    {
        if (other.target) {
// Retain the shared target atomically.
            _InterlockedIncrement(&other.target->references);
        }
    }
    ~Shared_148f060();
};

struct Name_148f060 {
    void* value;
    explicit Name_148f060(const char*);
    ~Name_148f060();
};

struct Provider_148f060 {
    virtual void first() = 0;
    virtual void second() = 0;
    virtual void third() = 0;
    virtual void* query() = 0;
};

const char* defaultName_148f060();
extern "C" Provider_148f060* g_provider_148f060;

struct Default_148f060 {
    Name_148f060 value;

    inline Default_148f060() : value(defaultName_148f060()) {}
};

struct Record_148f060 {
    unsigned tag;
    Shared_148f060 shared;
    Default_148f060 name;
    void* link;
    void* result;
    unsigned count;

    Record_148f060(const Shared_148f060& source, Provider_148f060* provider, unsigned kind);
};
