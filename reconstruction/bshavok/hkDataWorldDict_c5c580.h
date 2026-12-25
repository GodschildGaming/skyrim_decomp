// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldDict: EXE_RTTI STANDIN; only what these functions need is declared
// impl, ClassTracker, Functionc63ce0, DeleteClass, tracker: GUESS(low); offsets and sizes are from the listing
// hkDataClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataWorldDict (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

// The handle of a class; unlike the handle of an object it does not count.
class hkDataClass
{
public:
    hkDataClass(hkDataClassImpl* a_impl);  // callee at 0xc5b3d0
    ~hkDataClass();                        // callee at 0xc5b3e0

    hkDataClassImpl* impl;  // 00
};

class ClassTracker
{
public:
    void Functionc63ce0(hkDataClassImpl* a_class);
};

class hkDataWorldDict : public hkReferencedObject
{
public:
    virtual void DeleteClass(hkDataClass& a_class);

    ClassTracker* tracker;  // 10
};
