// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, UnlinkedTypes, InstructionStream, InstructionFunctor, CollectStringsFunctor: EXE_RTTI
// InstructionStream: EXE_RTTI STANDIN; only the scope of the functor class
// Visit, Argument, Argument::kind, Argument::unk08, Kind, kName, kText, CollectedText, Function14a2140, Function14a2180, StringCollector, Function14ab270, Function14ab2b0, collector, a_argument, a_out, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.h"

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // One argument of an instruction. Two kinds carry a string.
        struct Argument
        {
            enum Kind : std::uint32_t
            {
                kName = 1,
                kText = 2
            };

            void Function14a2140(BSFixedString& a_out) const;  // external: 0x14a2140; reads the string of a name
            void Function14a2180(BSFixedString& a_out) const;  // external: 0x14a2180; reads the string of a text

            Kind kind;            // 00
            std::uint64_t unk08;  // 08
        };
        static_assert(sizeof(Argument) == 0x10, "Argument size");

        // A string that starts as the shared empty one.
        class CollectedText : public BSFixedString
        {
        public:
            // Copies the shared empty string.
            CollectedText() : BSFixedString(GetEmptyVarName()) {}
        };

        // Receives the strings.
        class StringCollector
        {
        public:
            void Function14ab2b0(const BSFixedString& a_text);  // external: 0x14ab2b0; takes a name
            void Function14ab270(const BSFixedString& a_text);  // external: 0x14ab270; takes a text
        };

        class InstructionStream
        {
        public:
            // Called for the arguments of the instructions.
            class InstructionFunctor
            {
            public:
                virtual ~InstructionFunctor();                               // 00
                virtual std::uint32_t Visit(const Argument& a_argument) = 0;  // 01
            };
        };

        // Collects the strings that the instructions use.
        class CollectStringsFunctor : public InstructionStream::InstructionFunctor
        {
        public:
            std::uint32_t Visit(const Argument& a_argument) override;  // 01; compared: 0x14dbfd0

            StringCollector* collector;  // 08
        };
        static_assert(offsetof(CollectStringsFunctor, collector) == 0x8, "CollectStringsFunctor::collector");
    }
}
