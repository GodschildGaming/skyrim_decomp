// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CollisionFilterForward_b3c400, FilterPrimary_b3c400, FilterSecondary_b3c400, FilterResult_b3c400, FilterInput_b3c400, ChildSource_b3c400: GUESS(low) STANDIN
// Test, Check, GetChildKey, Unk00, Unk01, Unk02, Unk03, a_input, a_context, a_source, a_index, unk08, unk10, unk18, unk00, filterInfo, value: GUESS(low); a filter that looks up the key of a child and passes it on
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// The object that knows the key of each child.
class ChildSource_b3c400
{
public:
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual std::uint32_t GetChildKey(std::uint32_t a_index);  // 04
};

// The input of one test.
struct FilterInput_b3c400
{
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint32_t filterInfo;  // 20
};

// The result, returned through memory because it has its own constructors.
struct FilterResult_b3c400
{
    FilterResult_b3c400();
    FilterResult_b3c400(const FilterResult_b3c400&);

    std::uint64_t value;  // 00
};

// The first base class, 0x20 bytes long.
class FilterPrimary_b3c400
{
public:
    virtual ~FilterPrimary_b3c400();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The interface at offset 0x20.
class FilterSecondary_b3c400
{
public:
    virtual ~FilterSecondary_b3c400();
    virtual FilterResult_b3c400 Test(const FilterInput_b3c400& a_input, void* a_context, ChildSource_b3c400* a_source, std::uint32_t a_index);
};

// Partial view of CollisionFilterForward_b3c400: the two bases and the two functions.
template <int Use>
class CollisionFilterForward_b3c400 : public FilterPrimary_b3c400, public FilterSecondary_b3c400
{
public:
    FilterResult_b3c400 Check(std::uint32_t a_filterInfo, std::uint32_t a_childKey);
    FilterResult_b3c400 Test(const FilterInput_b3c400& a_input, void* a_context, ChildSource_b3c400* a_source, std::uint32_t a_index) override;
};
