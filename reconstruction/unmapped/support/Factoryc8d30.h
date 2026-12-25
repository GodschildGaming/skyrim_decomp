// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FactoryBasec8d30, Factoryc8d30: GUESS(low) STANDIN
// Function9b2970, a_index, a_factory, Function9b29d0, g_factory20bcc30: GUESS(low)
#pragma once

class FactoryBasec8d30
{
public:
    virtual ~FactoryBasec8d30();  // 00
};

void Function9b2970(int a_index, FactoryBasec8d30* a_factory);
void Function9b29d0(int a_index);

class Factoryc8d30 : public FactoryBasec8d30
{
public:
    Factoryc8d30() { Function9b2970(0, this); }
    ~Factoryc8d30() { Function9b29d0(0); }
};

extern Factoryc8d30 g_factory20bcc30;
