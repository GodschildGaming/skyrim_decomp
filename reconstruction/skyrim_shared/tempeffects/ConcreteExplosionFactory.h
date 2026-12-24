// Source exposure: mixed (the pinned image listing and its RTTI; the public 2013 symbol map; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; it has the form of ConcreteTempEffectFactory.h.
// SPDX-License-Identifier: CC0-1.0
// IExplosionFactory, ConcreteExplosionFactory: EXE_RTTI
// IExplosionFactory::RegisterFactory, IExplosionFactory::UnregisterFactory: CRASHLOGGER_PDB(59818@2026.10.24)
// IExplosionFactory::~IExplosionFactory, IExplosionFactory::Create, ConcreteExplosionFactory::ConcreteExplosionFactory, ConcreteExplosionFactory::~ConcreteExplosionFactory, ConcreteExplosionFactory::Create, Explosion, SpawnExplosionData: SYMBOLS(tesv-2013-map)
// a_type, a_factory, a_data, Type: GUESS(low)
// Adapted bodies: none.
#pragma once

class Explosion;
struct SpawnExplosionData;

// The interface through which explosions are created by type number. The merged IExplosionFactory
// stand-ins each declare one static function only, so the virtual members are declared here.
class IExplosionFactory
{
public:
    virtual ~IExplosionFactory();                              // 00, callee at 0x7e3530, declared only
    virtual Explosion* Create(SpawnExplosionData& a_data) = 0;  // 01

    static void RegisterFactory(unsigned char a_type, IExplosionFactory* a_factory);  // callee at 0x7e3590, declared only
    static void UnregisterFactory(unsigned char a_type);                              // callee at 0x7e35d0, declared only
};
static_assert(sizeof(IExplosionFactory) == 0x8, "IExplosionFactory size");

// Creates explosions of class T and is registered under the number Type for as long as it exists.
template <class T, int Type>
class ConcreteExplosionFactory : public IExplosionFactory
{
public:
    ConcreteExplosionFactory() { RegisterFactory(Type, this); }
    ~ConcreteExplosionFactory() override;                    // 00, declared only
    Explosion* Create(SpawnExplosionData& a_data) override;  // 01, declared only
};
