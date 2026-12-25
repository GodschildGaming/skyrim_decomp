// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:1060
// Adapted bodies: the pointer's assignment follows the cited sibling.
// BSScript, Internal: EXE_RTTI
// VirtualMachine14b8eb0, VirtualMachineHead14b8eb0, VirtualMachinePart14b8eb0, CodeTasklet14ce5e0: GUESS(low) STANDIN; views of VirtualMachine, its bases and CodeTasklet
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15: GUESS(low) STANDIN
// CreateTasklet, a_stack, a_tasklet, Stack14b8eb0, a_vm, a_unk20, a_size, unk08, unk20, unk80, stack, vm, refCount: GUESS(low) STANDIN
// CodeTaskletPointer14b8eb0, a_object, ptr, kTaskletContext: GUESS(low) STANDIN
// AutoMemContext, MemoryManager: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The memory context that tasklets are booked under.
constexpr std::uint32_t kTaskletContext = 0x15;

namespace BSScript
{
namespace Internal
{
    class Stack14b8eb0;
    class VirtualMachine14b8eb0;

    // Runs the script code of one stack.
    class CodeTasklet14ce5e0
    {
    public:
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        CodeTasklet14ce5e0(Stack14b8eb0* a_stack, VirtualMachine14b8eb0* a_vm, void* a_unk20);  // callee at 0x14ce5e0
        virtual ~CodeTasklet14ce5e0();                                                          // 00

        // volatile: changed by several threads through the interlocked intrinsics
        volatile long          refCount;     // 08
        Stack14b8eb0*          stack;        // 10
        VirtualMachine14b8eb0* vm;           // 18
        std::uint8_t           unk20[0x30];  // 20
    };
    static_assert(sizeof(CodeTasklet14ce5e0) == 0x50, "CodeTasklet size");

    class CodeTaskletPointer14b8eb0
    {
    public:
        CodeTaskletPointer14b8eb0& operator=(CodeTasklet14ce5e0* a_object)
        {
            CodeTasklet14ce5e0* old = ptr;
            if (a_object != old)
            {
                if (a_object)
                {
                    // Counts are updated atomically across engine threads.
                    _InterlockedIncrement(&a_object->refCount);
                }
                ptr = a_object;
                // Counts are updated atomically across engine threads.
                if (old && _InterlockedDecrement(&old->refCount) == 0)
                {
                    delete old;
                }
            }
            return *this;
        }

        CodeTasklet14ce5e0* ptr;  // 00
    };

    // The bases of the machine that stand before the one that is used here.
    class VirtualMachineHead14b8eb0
    {
    public:
        virtual ~VirtualMachineHead14b8eb0();

        std::uint8_t unk08[0x10];  // 08
    };

    class VirtualMachinePart14b8eb0
    {
    public:
        virtual ~VirtualMachinePart14b8eb0();    // 00
        virtual void Slot01();                              // 01
        virtual void Slot02();                              // 02
        virtual void Slot03();                              // 03
        virtual void Slot04();                              // 04
        virtual void Slot05();                              // 05
        virtual void Slot06();                              // 06
        virtual void Slot07();                              // 07
        virtual void Slot08();                              // 08
        virtual void Slot09();                              // 09
        virtual void Slot0A();                              // 0A
        virtual void Slot0B();                              // 0B
        virtual void Slot0C();                              // 0C
        virtual void Slot0D();                              // 0D
        virtual void Slot0E();                              // 0E
        virtual void Slot0F();                              // 0F
        virtual void Slot10();                              // 10
        virtual void Slot11();                              // 11
        virtual void Slot12();                              // 12
        virtual void Slot13();                              // 13
        virtual void Slot14();                              // 14
        virtual void Slot15();                              // 15
        virtual bool CreateTasklet(Stack14b8eb0* a_stack, CodeTaskletPointer14b8eb0& a_tasklet) = 0;  // 16
    };

    // The machine that runs the scripts.
    class VirtualMachine14b8eb0 : public VirtualMachineHead14b8eb0, public VirtualMachinePart14b8eb0
    {
    public:
        bool CreateTasklet(Stack14b8eb0* a_stack, CodeTaskletPointer14b8eb0& a_tasklet) override;

        std::uint8_t unk20[0x60];  // 20
        void*        unk80;        // 80
    };
}
}
