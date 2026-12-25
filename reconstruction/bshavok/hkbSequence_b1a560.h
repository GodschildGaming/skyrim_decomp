// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequenceInternalState, hkbSequence: EXE_RTTI STANDIN; only what these functions need is declared
// nextSampleEvents, nextSampleReals, nextSampleBools, nextSampleInts, time, isEnabled, CreateInternalState: GUESS(low); offsets and sizes are from the listing
// EmptyArray: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbSequence (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// An array that starts empty and without a block.
template <class T>
struct EmptyArray : public hkArray<T>
{
    // An array that starts empty and without a block.
    EmptyArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

class hkbSequenceInternalState : public hkReferencedObject
{
public:
    ~hkbSequenceInternalState() override;

    EmptyArray<std::int32_t> nextSampleEvents;  // 10
    EmptyArray<std::int32_t> nextSampleReals;   // 20
    EmptyArray<std::int32_t> nextSampleBools;   // 30
    EmptyArray<std::int32_t> nextSampleInts;    // 40
    float                    time;              // 50
    hkBool                   isEnabled;         // 54
};
static_assert(sizeof(hkbSequenceInternalState) == 0x58, "the size of the block");

class hkbSequence : public hkReferencedObject
{
public:
    virtual hkReferencedObject* CreateInternalState();
};
