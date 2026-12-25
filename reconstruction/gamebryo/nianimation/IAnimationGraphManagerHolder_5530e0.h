// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:70
// IAnimationGraphManagerHolder, SaveAnimationGraphManager, IAnimationStreamWrite, Write, BSAnimationGraphManager, Save: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unk01 to Unk05: GUESS(low) STANDIN
// a_value, a_stream, a_manager, a_saveClipInfo: GUESS(low) STANDIN
#pragma once

#include "bscore/BSTSmartPointer_790310.h"

// Destination of a saved animation graph.
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Write(const bool& a_value);  // 06
};

class BSAnimationGraphManager
{
public:
    bool Save(IAnimationStreamWrite& a_stream, bool a_saveClipInfo) const;  // callee at 0xbc1100
};

class IAnimationGraphManagerHolder
{
public:
    static bool SaveAnimationGraphManager(IAnimationStreamWrite& a_stream,
                                          const BSTSmartPointer<BSAnimationGraphManager>& a_manager,
                                          bool a_saveClipInfo);
};
