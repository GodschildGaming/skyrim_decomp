// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlacedCopy_1409f10, PlacedCopyBase_1409f10, CopyTo, ByteSize, Unk01, Unk02, Unk03, Unk04, a_memory, value08, value10: GUESS(low); an object that copies itself into given memory
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// The base class: a table of virtual functions and one value.
class PlacedCopyBase_1409f10
{
public:
    PlacedCopyBase_1409f10(const PlacedCopyBase_1409f10& a_source) :
        value08(a_source.value08)
    {}
    virtual ~PlacedCopyBase_1409f10();             // 00
    virtual void          Unk01();                 // 01
    virtual void          Unk02();                 // 02
    virtual void          Unk03();                 // 03
    virtual void          Unk04();                 // 04
    virtual std::uint64_t ByteSize() const;        // 05

    std::uint32_t value08;  // 08
};

// The derived class adds a second value.
template <int Use>
class PlacedCopy_1409f10 : public PlacedCopyBase_1409f10
{
public:
    PlacedCopy_1409f10(const PlacedCopy_1409f10& a_source) :
        PlacedCopyBase_1409f10(a_source),
        value10(a_source.value10)
    {}
    ~PlacedCopy_1409f10() override;
    std::uint64_t ByteSize() const override;

    PlacedCopyBase_1409f10* CopyTo(void* a_memory) const;

    std::uint32_t value10;  // 10
};
