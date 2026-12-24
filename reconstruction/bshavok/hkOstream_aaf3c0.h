// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkOstream, hkStreamWriter_aaf3c0, hkStreamWriter_aaf3c0::Slot01..Slot04, Flush, unk00, writer: GUESS(low) STANDIN; the slot that one writer class fills with a file flush gives the name
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: the merged hkStreamWriter does not declare the slots after the destructor.
class hkStreamWriter_aaf3c0
{
public:
    virtual ~hkStreamWriter_aaf3c0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Flush();  // 05
};

class hkOstream
{
public:
    void Flush();

    std::uint8_t unk00[0x10];       // 00
    hkStreamWriter_aaf3c0* writer;  // 10
};
static_assert(offsetof(hkOstream, writer) == 0x10, "hkOstream::writer offset");
