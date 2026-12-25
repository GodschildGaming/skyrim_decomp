// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// AlchemyItem, Function151aa0, PreCheck, ForEachItem, EffectVisitorBase, EffectVisitor, all fields/methods/params: GUESS(low)
#pragma once

#include <cstdint>

struct EffectVisitorData
{
    std::uint32_t foundIndex;  // 00
    std::uint32_t unk04;       // 04
    std::uint32_t unk08;       // 08
};

struct EffectVisitorBase
{
    // Initializes visitor data to zero and sets the found index sentinel.
    EffectVisitorBase() :
        data{}
    {
        data.foundIndex = 0xFFFFFFFFu;
    }

    // Trivial virtual destructor for polymorphic visitor hierarchy.
    virtual ~EffectVisitorBase() {}
    virtual std::uint32_t Visit(void* a_item);

    EffectVisitorData data;  // 08
};

struct EffectVisitor : EffectVisitorBase
{
    // Initializes visitor with the target pointer.
    EffectVisitor(void* a_target) :
        EffectVisitorBase(),
        target(a_target)
    {
    }

    // Trivial virtual destructor override.
    ~EffectVisitor() override {}
    std::uint32_t Visit(void* a_item) override;

    void* target;  // 18
};

class AlchemyItem
{
public:
    bool PreCheck(void* a_arg);

    // Invokes the visitor callback for each item until stopped.
    void ForEachItem(EffectVisitorBase& a_visitor) const
    {
        if (count != 0) {
            void** it = items;
            void** end = items + count;
            while (it != end) {
                if (a_visitor.Visit(*it) != 1) {
                    break;
                }
                ++it;
            }
        }
    }

    bool Function151aa0(void* a_target);  // compared: 0x151aa0

    std::uint8_t  unk00[0x18];  // 00
    void**        items;        // 18
    std::uint8_t  unk20[0x08];  // 20
    std::uint32_t count;        // 28
};
