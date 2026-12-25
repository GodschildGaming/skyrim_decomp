// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and symbol-map names through the included shared headers).
// Code origin: written from the pinned image listing; the lookup follows the merged 0xefc9f0 (reconstruction/gamebryo/nimain/BSGeometry_efc9f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem: EXE_RTTI
// NiParticleSystem_f99bf0::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTListItem, next, prev, element, NiTPointerList, modifierList, particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier_f99bf0, NiPSysData_f99bf0: STANDIN EXE_RTTI; only the scene object base whose ProcessClone is called
// NiParticleSystem_f99bf0, NiTListItem::GetElement, head, unk160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSGeometry_efc9f0.h"

class NiPSysModifier_f99bf0 : public NiObject
{
};

class NiPSysData_f99bf0 : public NiObject
{
};

template <class T>
class NiTListItem
{
public:
    T& GetElement() { return element; }

    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};

template <class T>
class NiTPointerList
{
public:
    NiTListItem<T>* head;  // 00
};

// The merged NiParticleSystem headers do not declare this override.
class NiParticleSystem_f99bf0 : public BSGeometry
{
public:
    void ProcessClone(NiCloningProcess& a_cloning) override;  // compared: 0xf99bf0

    NiPSysData_f99bf0*                     particleData;  // 158
    std::uint64_t                   unk160;        // 160
    NiTPointerList<NiPSysModifier_f99bf0*> modifierList;  // 168
};
static_assert(offsetof(NiParticleSystem_f99bf0, particleData) == 0x158, "particleData offset");
static_assert(offsetof(NiParticleSystem_f99bf0, modifierList) == 0x168, "modifierList offset");
