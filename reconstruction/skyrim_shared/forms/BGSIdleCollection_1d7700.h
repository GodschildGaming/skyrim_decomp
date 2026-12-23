// Source exposure: mixed (target listing; community declarations; permitted sibling body).
// Code origin: adapted Fallout 4 body, checked against the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSIdleCollection::ClearDataComponent from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013fed0.cpp:35
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141459b40.cpp:181 resembles AllocationContextScope::AllocationContextScope (not opened; existing independently reconstructed helper).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_4_o2.cpp:819 resembles AllocationContextScope::~AllocationContextScope (not opened; existing independently reconstructed helper).
// BaseFormComponent, BGSIdleCollection, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESIdleForm, MemoryManager, MemoryManager::Deallocate, idles, idleCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocationContextScope, g_allocationContext, g_memoryManager, g_memoryManagerGuard: GUESS(low); observed allocator and tag scope
#pragma once
#include <cstdint>
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* other);
};
class TESIdleForm;
struct MemoryManager
{
    void EnsureInit(std::uint32_t* guard);
    void Deallocate(void* memory, bool aligned);
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;
extern __declspec(thread) std::uint32_t g_allocationContext;
class AllocationContextScope
{
public:
    // Saves the thread allocation context and sets the given one.
    explicit AllocationContextScope(std::uint32_t context) : saved(g_allocationContext) { g_allocationContext = context; }
    // Restores the allocation context saved by the constructor.
    ~AllocationContextScope() { g_allocationContext = saved; }
private:
    std::uint32_t saved;
};
class BGSIdleCollection : public BaseFormComponent
{
public:
    void ClearDataComponent() override;
    std::uint8_t unk08;
    std::int8_t idleCount;
    std::uint8_t unk0A[6];
    TESIdleForm** idles;
    std::uint8_t unk18[8];
};
