// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: the body and the helper classes are copied from the matched 0x494230 (reconstruction/unmapped/support/BGSProcedureUseWeaponExecState_494230.cpp), whose destructor does the same work.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureUseWeaponExecState: EXE_RTTI STANDIN; partial view, up to the last member the function reads
// UseWeaponLocManager, UseWeaponProcManager: GUESS(low) STANDIN; partial views, only what the function reaches
// UseWeaponLocKey, UseWeaponLocPool, UseWeaponLocation, UseWeaponProcKey, UseWeaponProcPool, UseWeaponProcObject: GUESS(low)
// GetUseWeaponLocManager, GetUseWeaponProcManager, Release, loc08, loc10, proc18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UseWeaponLocKey;
class UseWeaponLocation;

class UseWeaponLocPool
{
public:
    virtual ~UseWeaponLocPool();
    virtual void VFunc01();
    virtual void ReleaseLocation(UseWeaponLocation* a_loc);  // slot 2 (0x10)
};

struct UseWeaponLocManager
{
    UseWeaponLocPool* LookupPool(UseWeaponLocKey* a_key);  // 0x461a70
};

UseWeaponLocManager* GetUseWeaponLocManager();  // 0x449860

class UseWeaponLocation
{
public:
    virtual ~UseWeaponLocation();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual UseWeaponLocKey* GetLocKey();  // slot 19 (0x98)
};

struct UseWeaponProcKey;
class UseWeaponProcObject;

class UseWeaponProcPool
{
public:
    virtual ~UseWeaponProcPool();
    virtual void VFunc01();
    virtual void ReleaseProc(UseWeaponProcObject* a_obj);  // slot 2 (0x10)
};

struct UseWeaponProcManager
{
    UseWeaponProcPool* LookupPool(UseWeaponProcKey* a_key);  // 0x45d070
};

UseWeaponProcManager* GetUseWeaponProcManager();  // 0x45adc0

class UseWeaponProcObject
{
public:
    virtual ~UseWeaponProcObject();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual UseWeaponProcKey* GetProcKey();  // slot 5 (0x28)
};

class BGSProcedureUseWeaponExecState
{
public:
    virtual void Slot00();   // 00
    virtual void Slot01();   // 01
    virtual void Release();  // 02

    UseWeaponLocation*   loc08;   // 08
    UseWeaponLocation*   loc10;   // 10
    UseWeaponProcObject* proc18;  // 18
};
static_assert(offsetof(BGSProcedureUseWeaponExecState, loc08) == 0x08, "BGSProcedureUseWeaponExecState::loc08 offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, proc18) == 0x18, "BGSProcedureUseWeaponExecState::proc18 offset");
