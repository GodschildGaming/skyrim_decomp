// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; the pinned image listing; sibling source).
// Code origin: original reconstruction from the pinned image listing; NumberNode7b94a0::RemoveAll follows the merged twin named under Adapted bodies.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// EscortActorPackageData, ActorPackageData: EXE_RTTI
// EscortActorPackageData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NumberNode7b94a0, NumberNode7b94a0::RemoveAll, NumberNode7b94a0::DestroyFn, a_delete, a_data, item, next, after, EscortActorPackageData::unk08, EscortActorPackageData::numbers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged EscortActorPackageData_7b9740.h has a view of the class without its base and virtual destructor, so it
// cannot be included here.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};

// The head of a list of numbers, and each node after it.
struct NumberNode7b94a0
{
    ~NumberNode7b94a0();  // callee at 0x78b620

    using DestroyFn = void (*)(NumberNode7b94a0*, void*);

    // Destroys the nodes after the head, through the callback if there is one, and clears the head.
    void RemoveAll(DestroyFn a_delete, void* a_data)
    {
        while (next != nullptr) {
            NumberNode7b94a0* const after = next->next;
            next->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = 0;
    }

    std::uint32_t     item;  // 00
    NumberNode7b94a0* next;  // 08
};
static_assert(sizeof(NumberNode7b94a0) == 0x10, "NumberNode7b94a0 size");

class EscortActorPackageData : public ActorPackageData
{
public:
    ~EscortActorPackageData() override;  // compared: 0x7b94a0, and 0x7b9a00 (the deleting destructor)

    std::uint8_t     unk08[0x18];  // 08
    NumberNode7b94a0 numbers;      // 20
};
static_assert(offsetof(EscortActorPackageData, numbers) == 0x20, "numbers offset");
static_assert(sizeof(EscortActorPackageData) == 0x30, "EscortActorPackageData size");
