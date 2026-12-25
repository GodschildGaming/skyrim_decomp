// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDistantObjectLargeRefExtraData, NiBooleanExtraData, NiExtraData: EXE_RTTI
// NiObject, NiExtraData::name, SetName, BSFixedString, _data, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiBooleanExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_value: GUESS(low)
// Create: GUESS(low); the factory of this class
// g_largeRefName332e468, g_fixedString331d820, a_name, a_size: GUESS(low)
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
    NiExtraData();
    ~NiExtraData() override;

    void SetName(const BSFixedString& a_name);

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The name every object of this class is built with, and the one the factory then gives it.
extern BSFixedString g_largeRefName332e468;
extern BSFixedString g_fixedString331d820;

class NiBooleanExtraData : public NiExtraData
{
public:
    explicit NiBooleanExtraData(bool a_value) : value(a_value) {}

    bool value;  // 18
};
static_assert(sizeof(NiBooleanExtraData) == 0x20, "NiBooleanExtraData size");

class BSDistantObjectLargeRefExtraData : public NiBooleanExtraData
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDistantObjectLargeRefExtraData() : NiBooleanExtraData(true)
    {
        SetName(g_largeRefName332e468);
    }

    static NiObject* Create();
};
static_assert(sizeof(BSDistantObjectLargeRefExtraData) == 0x20, "the allocation size the factory requests");
