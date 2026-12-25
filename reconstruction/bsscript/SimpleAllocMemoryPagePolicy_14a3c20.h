// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTAutoPointer::reset is shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:178 (MIT); it deletes the old object instead of letting go of a reference.
// Min, Max, BSTAutoPointer::reset, BSTAutoPointer::_ptr, SimpleAllocMemoryPagePolicy::MakePage: GUESS(low)
// MemoryPage, MemoryPage::MemoryPage, MemoryPage::pageSize, MemoryPage::buf, BSTAutoPointer, IMemoryPagePolicy, IMemoryPagePolicy::AllocationStatus, IMemoryPagePolicy::AllocationStatus::kSuccess, IMemoryPagePolicy::AllocationStatus::kFailed, IMemoryPagePolicy::AllocationStatus::kOutOfMemory, IMemoryPagePolicy::NewPageStrategy, IMemoryPagePolicy::NewPageStrategy::kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMemoryPagePolicy::NewPageStrategy::kIgnoreMemoryLimit, IMemoryPagePolicy::~IMemoryPagePolicy, IMemoryPagePolicy::MaximumPageSize, IMemoryPagePolicy::AllocatePage, IMemoryPagePolicy::GetLargestAvailablePage, IMemoryPagePolicy::DisposePage, SimpleAllocMemoryPagePolicy, SimpleAllocMemoryPagePolicy::~SimpleAllocMemoryPagePolicy, SimpleAllocMemoryPagePolicy::MaximumPageSize, SimpleAllocMemoryPagePolicy::AllocatePage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAllocMemoryPagePolicy::GetLargestAvailablePage, SimpleAllocMemoryPagePolicy::DisposePage, SimpleAllocMemoryPagePolicy::minPageSize, SimpleAllocMemoryPagePolicy::maxPageSize, SimpleAllocMemoryPagePolicy::maxAllocatedMemory, SimpleAllocMemoryPagePolicy::ignoreMemoryLimit, SimpleAllocMemoryPagePolicy::dataLock, SimpleAllocMemoryPagePolicy::currentMemorySize, SimpleAllocMemoryPagePolicy::maxAdditionalAllocations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pageSize, a_newPage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_lhs, a_rhs, a_header, a_memory, a_object, a_strategy, a_page: GUESS(low); parameters
#pragma once

#include <string.h>

#include "bsscript/BSTHashMap_14b0e40.h"

// The smaller of two numbers, both taken by value.
template <class T>
inline T Min(T a_lhs, T a_rhs)
{
    return a_lhs < a_rhs ? a_lhs : a_rhs;
}

// The larger of two numbers, both taken by value.
template <class T>
inline T Max(T a_lhs, T a_rhs)
{
    return a_lhs > a_rhs ? a_lhs : a_rhs;
}

namespace BSScript
{
    // The block that holds the frames of a stack. The bytes of the frames follow the size.
    struct MemoryPage
    {
        // An empty page of a size.
        explicit MemoryPage(std::uint32_t a_pageSize) :
            pageSize(a_pageSize)
        {
            memset(buf, 0, pageSize);
        }

        static void* operator new(std::size_t a_header, std::uint32_t a_pageSize) { return MemoryManager::Instance().Allocate(a_header + a_pageSize, 0, false); }
        static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }
        static void operator delete(void* a_memory, std::uint32_t) { MemoryManager::Instance().Deallocate(a_memory, false); }

        std::uint32_t pageSize;  // 00
#pragma warning(suppress : 4200)
        char buf[0];             // 04
    };
    static_assert(sizeof(MemoryPage) == 0x4, "MemoryPage header size");

    // Holds the only pointer to an object.
    template <class T>
    class BSTAutoPointer
    {
    public:
        // Takes over an object, then deletes the old one.
        void reset(T* a_object)
        {
            if (a_object != _ptr) {
                T* previous = _ptr;
                _ptr = a_object;
                if (previous) {
                    delete previous;
                }
            }
        }

        explicit operator bool() const { return _ptr != nullptr; }

    private:
        T* _ptr;  // 00
    };

    // Hands out the memory for the frames of script stacks.
    struct IMemoryPagePolicy
    {
        enum class AllocationStatus : std::uint32_t
        {
            kSuccess = 0,
            kFailed = 1,
            kOutOfMemory = 2
        };

        enum class NewPageStrategy : std::uint32_t
        {
            kNormal = 0,
            kIgnoreMemoryLimit = 1
        };

        virtual ~IMemoryPagePolicy();                                                                                                           // 00
        virtual std::uint32_t MaximumPageSize() = 0;                                                                                            // 01
        virtual AllocationStatus AllocatePage(std::uint32_t a_pageSize, NewPageStrategy a_strategy, BSTAutoPointer<MemoryPage>& a_newPage) = 0;  // 02
        virtual AllocationStatus GetLargestAvailablePage(BSTAutoPointer<MemoryPage>& a_newPage) = 0;                                            // 03
        virtual void DisposePage(BSTAutoPointer<MemoryPage>& a_page) = 0;                                                                       // 04
    };

    // Takes each page from the process heap and keeps the sum of them below a limit.
    class SimpleAllocMemoryPagePolicy : public IMemoryPagePolicy
    {
    public:
        ~SimpleAllocMemoryPagePolicy() override;                                                                                                 // 00
        std::uint32_t MaximumPageSize() override;                                                                                               // 01
        AllocationStatus AllocatePage(std::uint32_t a_pageSize, NewPageStrategy a_strategy, BSTAutoPointer<MemoryPage>& a_newPage) override;     // 02, compared: 0x14a3c20
        AllocationStatus GetLargestAvailablePage(BSTAutoPointer<MemoryPage>& a_newPage) override;                                               // 03, compared: 0x14a3d60
        void DisposePage(BSTAutoPointer<MemoryPage>& a_page) override;                                                                          // 04

    private:
        // Makes a page of a size; returns whether there was memory for it.
        static bool MakePage(std::uint32_t a_pageSize, BSTAutoPointer<MemoryPage>& a_newPage);  // compared: 0x14a3fb0

        const std::uint32_t minPageSize;         // 08
        const std::uint32_t maxPageSize;         // 0C
        const std::uint32_t maxAllocatedMemory;  // 10
        const bool ignoreMemoryLimit;            // 14
        BSSpinLock dataLock;                     // 18
        std::uint32_t currentMemorySize;         // 20
        std::uint32_t maxAdditionalAllocations;  // 24
    };
    static_assert(sizeof(SimpleAllocMemoryPagePolicy) == 0x28, "SimpleAllocMemoryPagePolicy size");
}
