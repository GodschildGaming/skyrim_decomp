// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict: EXE_RTTI STANDIN; only what these functions need is declared
// Unk04, Functionc5ed20, dataClass: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "NameTable_c5cd90.h"
#include "hkDataObjectImpl_c5bbc0.h"

class hkDataObjectDict : public hkDataObjectImpl
{
public:
    virtual void Unk04(const char* a_name);
    void Functionc5ed20(const char* a_name);

    DataClass* dataClass;  // 10
};
