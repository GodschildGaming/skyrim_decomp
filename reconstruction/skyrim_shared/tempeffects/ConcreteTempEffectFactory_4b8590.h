// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// ConcreteTempEffectFactory, BSTerrainEffect, ITempEffectFactory: EXE_RTTI
// UnregisterFactory4b8590, EffectType: GUESS(low)
// ConcreteTempEffectFactory_BSTerrainEffect_0_::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the mapped name, not used
#pragma once

#include <cstdint>

void UnregisterFactory4b8590(std::int32_t a_effectType);  // callee at 0x4A97C0

// No data members: partial view of ITempEffectFactory.
class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}
};

class BSTerrainEffect;

// No data members: partial view of ConcreteTempEffectFactory.
template <class Effect, std::int32_t EffectType>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    // Takes the factory back from under the type of its effect.
    ~ConcreteTempEffectFactory() override { UnregisterFactory4b8590(EffectType); }
};
