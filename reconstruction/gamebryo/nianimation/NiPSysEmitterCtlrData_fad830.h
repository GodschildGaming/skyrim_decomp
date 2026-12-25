// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf86840 (reconstruction/gamebryo/nianimation/NiRotData_f86840.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlrData: EXE_RTTI
// birthRateKeyCount, birthRateKeys, birthRateKeyType, birthRateKeySize, activeKeyCount, activeKeys, activeKeyType, activeKeySize: GUESS(low); two key groups, the same layout as NiRotData
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiPSysEmitterCtlrData : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysEmitterCtlrData() :
        birthRateKeyCount(0),
        birthRateKeys(nullptr),
        birthRateKeyType(0),
        birthRateKeySize(0),
        activeKeyCount(0),
        activeKeys(nullptr),
        activeKeyType(0),
        activeKeySize(0)
    {
    }

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader

    std::uint32_t birthRateKeyCount;  // 10
    void*         birthRateKeys;      // 18
    std::uint32_t birthRateKeyType;   // 20
    std::uint8_t  birthRateKeySize;   // 24
    std::uint32_t activeKeyCount;     // 28
    void*         activeKeys;         // 30
    std::uint32_t activeKeyType;      // 38
    std::uint8_t  activeKeySize;      // 3C
};
static_assert(sizeof(NiPSysEmitterCtlrData) == 0x40, "the allocation size the factory requests");
