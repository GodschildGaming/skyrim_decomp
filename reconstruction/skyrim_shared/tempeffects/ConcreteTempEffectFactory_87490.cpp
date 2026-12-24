// Source exposure: mixed (community headers and the image's run-time type information through the included merged header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the constructor is the one the merged unit BSTempEffect_4a9d30.cpp defines; written from this author's own unit for 0x87300 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87300), which registers the factory of another effect type
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x87490 g_tempEffectFactoryWeaponBlood (initializer)
// CI hash: 0x87490 ??__Eg_tempEffectFactoryWeaponBlood@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x87300 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87300)
#include "ConcreteTempEffectFactory_87490.h"

// Clears the factory table on first use and enters the new factory under its effect type.
template <class T, TEMP_EFFECT_TYPE TYPE>
inline ConcreteTempEffectFactory<T, TYPE>::ConcreteTempEffectFactory() :
    TempEffectFactoryRegistration<TYPE>(this)
{
}

// The factory of the kWeaponBlood effect type; its initializer registers it.
ConcreteTempEffectFactory<BSTempEffect, kWeaponBlood> g_tempEffectFactoryWeaponBlood;
