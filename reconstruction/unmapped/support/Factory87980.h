// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FactoryBase87980, Factory87980: GUESS(low) STANDIN
// Function4a9760, a_index, a_factory, Function4a97c0, g_factory20b2ff0: GUESS(low)
#pragma once

class FactoryBase87980
{
public:
    virtual ~FactoryBase87980() {}  // 00
};

void Function4a9760(int a_index, FactoryBase87980* a_factory);
void Function4a97c0(int a_index);

class Factory87980 : public FactoryBase87980
{
public:
    Factory87980() { Function4a9760(0, this); }
    ~Factory87980() { Function4a97c0(0); }
};

extern Factory87980 g_factory20b2ff0;
