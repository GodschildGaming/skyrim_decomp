// Source exposure: mixed (community headers and the image's run-time type information through the included merged header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the constructor is the one the merged unit BSTempEffect_4a9e70.cpp defines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x87300 g_tempEffectFactoryDebris (initializer)
// CI hash: 0x87300 ??__Eg_tempEffectFactoryDebris@@YAXXZ
// Adapted bodies: the constructor, from the merged unit skyrim_shared/tempeffects/BSTempEffect_4a9e70
#include "ConcreteTempEffectFactory_87300.h"

// Clears the factory table on first use and enters the new factory under its effect type.
template <class T, TEMP_EFFECT_TYPE TYPE>
inline ConcreteTempEffectFactory<T, TYPE>::ConcreteTempEffectFactory() :
    TempEffectFactoryRegistration<TYPE>(this)
{
}

// The factory of the kDebris effect type; its initializer registers it.
ConcreteTempEffectFactory<BSTempEffect, kDebris> g_tempEffectFactoryDebris;
