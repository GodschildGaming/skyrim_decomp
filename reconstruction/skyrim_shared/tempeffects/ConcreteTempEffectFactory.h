// Source exposure: mixed (the pinned image listing and its RTTI; the public 2013 symbol map; fo4-private names carried over from the merged ITempEffectFactory units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:53
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:61
// ITempEffectFactory::RegisterFactory, ITempEffectFactory::UnregisterFactory: SIBLING(fo4-private@1b765c70, author-permission)
// ITempEffectFactory, ConcreteTempEffectFactory: EXE_RTTI
// ITempEffectFactory::~ITempEffectFactory, ITempEffectFactory::Create, ConcreteTempEffectFactory::ConcreteTempEffectFactory, ConcreteTempEffectFactory::~ConcreteTempEffectFactory, ConcreteTempEffectFactory::Create, BSTempEffect: SYMBOLS(tesv-2013-map)
// aucType, apFactory: SIBLING(fo4-private@1b765c70, author-permission)
// Type: GUESS(low)
// Adapted bodies: none.
#pragma once

class BSTempEffect;

// The interface through which temporary effects are created by type number. The merged ITempEffectFactory
// stand-ins each declare one static function only, so the virtual members are declared here.
class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}     // 00
    virtual BSTempEffect* Create() = 0;  // 01

    static void RegisterFactory(unsigned char aucType, ITempEffectFactory* apFactory);  // callee at 0x4a9760, declared only
    static void UnregisterFactory(unsigned char aucType);                               // callee at 0x4a97c0, declared only
};
static_assert(sizeof(ITempEffectFactory) == 0x8, "ITempEffectFactory size");

// Creates effects of class T and is registered under the number Type for as long as it exists.
template <class T, int Type>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ConcreteTempEffectFactory() { RegisterFactory(Type, this); }
    ~ConcreteTempEffectFactory() override;  // 00, declared only
    BSTempEffect* Create() override;        // 01, declared only
};
