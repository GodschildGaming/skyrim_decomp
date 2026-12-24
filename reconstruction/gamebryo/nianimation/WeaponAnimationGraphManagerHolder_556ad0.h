// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, BSIntrusiveRefCounted, WeaponAnimationGraphManagerHolder: EXE_RTTI
// _refCount, WeaponAnimationGraphManagerHolder::animationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSIntrusiveRefCounted::BSIntrusiveRefCounted is similar to CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class IAnimationGraphManagerHolder
{
public:
    IAnimationGraphManagerHolder();  // callee at 0x5535e0
    virtual ~IAnimationGraphManagerHolder();
};

// Counts references; a new object starts at zero.
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : _refCount(0) {}

    // volatile: the community declaration of this count has it.
    volatile std::uint32_t _refCount;  // 00
};

class WeaponAnimationGraphManagerHolder : public IAnimationGraphManagerHolder, public BSIntrusiveRefCounted
{
public:
    WeaponAnimationGraphManagerHolder();
    ~WeaponAnimationGraphManagerHolder() override;

    void* animationGraphManager;  // 10
};
