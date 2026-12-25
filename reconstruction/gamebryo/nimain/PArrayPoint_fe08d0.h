// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PArrayPoint, NiExtraData: EXE_RTTI
// NiObject, NiExtraData::name, SetName, BSFixedString, _data, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Create: GUESS(low); the factory of this class
// g_arrayPointName332e1d0, g_fixedString331d820, a_name, a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);
    ~NiExtraData() override;

    void SetName(const BSFixedString& a_name);

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The name every object of this class is built with, and the one the factory then gives it.
extern BSFixedString g_arrayPointName332e1d0;
extern BSFixedString g_fixedString331d820;

class PArrayPoint : public NiExtraData
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PArrayPoint() : NiExtraData(g_arrayPointName332e1d0) {}

    static NiObject* Create();
};
static_assert(sizeof(PArrayPoint) == 0x18, "the allocation size the factory requests");
