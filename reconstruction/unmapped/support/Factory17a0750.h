// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FactoryBase17a0750, Factory17a0750: GUESS(low) STANDIN
// a_kind, a_factory, g_ready3252940, g_factories3252948, g_factory20b9438, Register: GUESS(low)
#pragma once

#include <cstring>

class FactoryBase17a0750
{
public:
    virtual ~FactoryBase17a0750() {}  // 00

    static void Register(int a_kind, FactoryBase17a0750* a_factory)
    {
        if (!g_ready3252940) {
            std::memset(g_factories3252948, 0, sizeof(g_factories3252948));
            g_ready3252940 = true;
        }
        g_factories3252948[a_kind] = a_factory;
    }

    static bool g_ready3252940;
    static FactoryBase17a0750* g_factories3252948[2];
};

class Factory17a0750 : public FactoryBase17a0750
{
public:
    ~Factory17a0750() { Register(0, nullptr); }
};

extern Factory17a0750 g_factory20b9438;
