// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through the merged bscore/MemoryHeap.h, fo4-private@1b765c70 under author permission).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the merged bscore/MemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AbstractHeap, AbstractHeap::AbstractHeap, AbstractHeap::~AbstractHeap, MemoryHeap, MemoryHeap::~MemoryHeap, deletingHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap::MemoryHeap: OBSERVED
// Functioncec170, unknown08, unknown2A9, kPageSize: GUESS(low)
// The merged bscore/MemoryHeap.h defines this constructor inline, so a unit that compares its own copy needs this view.
#pragma once

#include <cstddef>
#include <cstdint>

class AbstractHeap
{
public:
    AbstractHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, std::uint32_t a_pageSize, bool a_allowDecommits, bool a_supportsSwapping);  // callee at 0xcebe70, declared only
    virtual ~AbstractHeap();

    std::uint8_t unknown08[0x2A0];  // 08
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap size");

class MemoryHeap : public AbstractHeap
{
public:
    MemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping);  // compared: 0xce8460
    ~MemoryHeap() override;

    void Functioncec170();  // callee at 0xcec170, declared only

    bool         deletingHeap;    // 2A8
    std::uint8_t unknown2A9[7];   // 2A9
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
static_assert(offsetof(MemoryHeap, deletingHeap) == 0x2A8, "MemoryHeap::deletingHeap offset");
