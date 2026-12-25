// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ObjectBindPolicy: EXE_RTTI
// ObjectBindPolicy: EXE_RTTI STANDIN; a view of the class with the slots and members this function uses. CommonLibSSE-NG calls unk10 bindInterface
// Slot01 to Slot0B, BindInterface9bd300, BindRecord9bd300, RecordTail9bd300, unk00, unk04, unk10, tail, a_count, a_object, a_extra, a_pair, a_record, a_state: GUESS(low)
// vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/ValueChecks.h"

namespace BSScript
{
    class IVirtualMachine;
}

namespace SkyrimScript
{
    class BindRecord9bd300;

    // The interface behind the policy's pointer at 0x10.
    class BindInterface9bd300
    {
    public:
        virtual void Slot00();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Slot04();  // 04
        virtual void Slot05();  // 05
        virtual void Slot06();  // 06
        virtual void Slot07();  // 07
        virtual void Slot08();  // 08
        virtual void Slot09();  // 09
        virtual void Slot0A(void* a_extra, BindRecord9bd300* a_record, std::uint32_t a_state);  // 0A
    };

    // The part of the record that has a destructor.
    class RecordTail9bd300
    {
    public:
        ~RecordTail9bd300();  // external: 0x9bffc0

        std::uint64_t unk00;  // 00
    };

    // A record made for a number of items. Only its tail needs a destructor.
    class BindRecord9bd300
    {
    public:
        explicit BindRecord9bd300(unsigned a_count);  // external: 0x9bfc70

        unsigned unk00;            // 00
        std::uint8_t unk04[4];     // 04
        RecordTail9bd300 tail;     // 08
        std::uint8_t unk10[0x20];  // 10
    };
    static_assert(offsetof(BindRecord9bd300, tail) == 0x08, "record tail offset");
    static_assert(sizeof(BindRecord9bd300) == 0x30, "record size");

    // The game's side of binding script objects.
    class ObjectBindPolicy
    {
    public:
        virtual ~ObjectBindPolicy();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Slot04();  // 04
        virtual void Slot05();  // 05
        virtual void Slot06();  // 06
        virtual void Slot07();  // 07
        virtual void Slot08();  // 08
        // Makes a record, has Slot0B fill it in, and passes it to the object behind unk10.
        virtual void Slot09(void* a_object, void* a_extra, const ValueChecksData::BitPair* a_pair);  // 09; compared: 0x9bd300
        virtual void Slot0A();  // 0A
        virtual void Slot0B(void* a_object, const void* a_pair, BindRecord9bd300* a_record, std::uint32_t* a_state);  // 0B

        BSScript::IVirtualMachine* vm;  // 08
        BindInterface9bd300* unk10;     // 10
    };
    static_assert(offsetof(ObjectBindPolicy, vm) == 0x08, "vm offset");
    static_assert(offsetof(ObjectBindPolicy, unk10) == 0x10, "unk10 offset");
}
