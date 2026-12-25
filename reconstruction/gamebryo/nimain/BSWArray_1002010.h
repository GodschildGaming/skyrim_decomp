// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWArray, NiIntegersExtraData, NiExtraData: EXE_RTTI
// NiObject, NiExtraData::name, SetName, BSFixedString, _data, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiIntegersExtraData::size, NiIntegersExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// g_taggedExtraDataName332fee0, g_fixedString331d820, a_name, a_size: GUESS(low)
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
extern BSFixedString g_taggedExtraDataName332fee0;
extern BSFixedString g_fixedString331d820;

class NiIntegersExtraData : public NiExtraData
{
public:
    NiIntegersExtraData()
    {
        value = nullptr;
        size = 0;
    }

    std::uint32_t size;   // 18
    std::int32_t* value;  // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData size");

class BSWArray : public NiIntegersExtraData
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSWArray()
    {
        SetName(g_taggedExtraDataName332fee0);
    }

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader
};
static_assert(sizeof(BSWArray) == 0x28, "the allocation size the factory requests");
