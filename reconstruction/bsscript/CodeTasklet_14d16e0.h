// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// StackFrame, StackFrame::parent, StackFrame::previousFrame, StackFrame::owningFunction, StackFrame::owningObjectType, StackFrame::instructionPointer, StackFrame::pad24, StackFrame::self, StackFrame::size, StackFrame::instructionsValid, StackFrame::pad3D, IFuncCallQuery, IFuncCallQuery::CallType, IFuncCallQuery::CallType::kMember, IFuncCallQuery::CallType::kStatic, IFuncCallQuery::CallType::kGetter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IFuncCallQuery::CallType::kSetter, IFuncCallQuery::~IFuncCallQuery, IFuncCallQuery::GetFunctionCallInfo, IFuncCallQuery::pad0C, CodeTasklet, CodeTasklet::ResumeReason, CodeTasklet::ResumeReason::kNotResuming, CodeTasklet::ResumeReason::kNotResumingNoIncrement, CodeTasklet::ResumeReason::kInitialStart, CodeTasklet::ResumeReason::kFunctionReturn, CodeTasklet::ResumeReason::kRetryInstruction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CodeTasklet::ResumeReason::kFunctionCall, CodeTasklet::CodeTasklet, CodeTasklet::~CodeTasklet, CodeTasklet::GetFunctionCallInfo, CodeTasklet::stack, CodeTasklet::vm, CodeTasklet::errorLogger, CodeTasklet::resumeReason, CodeTasklet::pad2C, CodeTasklet::topFrame, CodeTasklet::frameMemoryPage, CodeTasklet::jumpBitCount, CodeTasklet::localVarBitCount, CodeTasklet::memberVarBitCount, CodeTasklet::pad3F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CodeTasklet::instructionDataBitCount, CodeTasklet::pad44, CodeTasklet::instructionDataStart: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Operand::Value, InstructionReader, InstructionReader::InstructionReader, InstructionReader::ReadBits, InstructionReader::word, InstructionReader::bit, Operand, Operand::Kind, Operand::Kind::kNone, Operand::Kind::kIdentifier, Operand::Kind::kString, Value::index, Value::text, Operand::Operand, Operand::~Operand, Operand::Read, Operand::kind, Operand::value, CodeTasklet::ExecuteNot, CodeTasklet::ExecuteAssign: GUESS(low)
// CodeTasklet::ExecuteCast, CodeTasklet::ExecuteJumpIfTrue, CodeTasklet::ExecuteJumpIfFalse, CodeTasklet::ExecuteReturn, CodeTasklet::LoadOperand, CodeTasklet::IsTrue, CodeTasklet::StoreValue, CodeTasklet::StoreCastValue, CodeTasklet::ReadOperand: GUESS(low)
// CodeTasklet::ReturnFromFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// a_callType, a_arg4, a_arg5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_start, a_bitOffset, a_count, a_reader, a_localVarBitCount, a_memberVarBitCount, a_type, a_name, a_self, a_args, a_stack, a_vm, a_errorLogger, a_size, a_value, a_operand, a_target, a_loaded: GUESS(low); parameters
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    // One called function on a script stack.
    class StackFrame
    {
    public:
        Stack* parent;                                     // 00
        StackFrame* previousFrame;                         // 08
        BSTSmartPointer<IFunction> owningFunction;         // 10
        BSTSmartPointer<ObjectTypeInfo> owningObjectType;  // 18
        std::uint32_t instructionPointer;                  // 20
        std::uint32_t pad24;                               // 24
        Variable self;                                     // 28
        std::uint32_t size;                                // 38
        bool instructionsValid;                            // 3C
        std::uint8_t pad3D[3];                             // 3D
    };
    static_assert(sizeof(StackFrame) == 0x40, "StackFrame header size");

    namespace Internal
    {
        // Reads the packed instructions of a function, bit by bit.
        class InstructionReader
        {
        public:
            InstructionReader(const std::uint64_t* a_start, std::int64_t a_bitOffset) :
                word(a_start + (a_bitOffset >> 6)),
                bit(a_bitOffset & 0x3F)
            {
            }

            // Takes the next number out of the stream.
            std::uint64_t ReadBits(std::uint64_t a_count)
            {
                const std::uint64_t end = bit + a_count;
                std::uint64_t bits = word[0] >> bit;
                if (end > 64) {
                    const std::uint64_t taken = 64 - bit;
                    bits += word[1] << taken;
                }
                bits &= (1ull << a_count) - 1;
                bit = end % 64;
                word += end / 64;
                return bits;
            }

            const std::uint64_t* word;  // 00
            std::uint64_t bit;          // 08, the next bit inside the word
        };
        static_assert(sizeof(InstructionReader) == 0x10, "InstructionReader size");

#pragma pack(push, 4)
        // One operand of an instruction: a constant, or where a variable is found.
        class Operand
        {
        public:
            enum Kind : std::uint32_t
            {
                kNone = 0,
                kIdentifier = 1,
                kString = 2
            };

            // What the kind of the operand says is valid.
            union Value
            {
                std::uint32_t index = 0;
                const char* text;  // holds a reference to a pooled string
            };

            Operand() : kind(kNone), value() {}

            ~Operand()
            {
                switch (kind) {
                case kIdentifier:
                case kString:
                    reinterpret_cast<BSFixedString&>(value.text).~BSFixedString();
                    break;
                }
            }

            // Reads the operand from a stream; returns false for one that makes no sense.
            bool Read(InstructionReader& a_reader, std::uint8_t a_localVarBitCount, std::uint8_t a_memberVarBitCount);  // callee at 0x14a23a0

            Kind kind;    // 00
            Value value;  // 04
        };
#pragma pack(pop)
        static_assert(sizeof(Operand) == 0xC, "Operand size");

        // Answers what call a stack is waiting for.
        class IFuncCallQuery : public BSIntrusiveRefCounted
        {
        public:
            enum class CallType : std::uint32_t
            {
                kMember = 0,
                kStatic = 1,
                kGetter = 2,
                kSetter = 3
            };

            virtual ~IFuncCallQuery();  // 00
            virtual bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_type, BSFixedString& a_name, Variable& a_self, BSScrapArray<Variable>& a_args) = 0;  // 01

            std::uint32_t pad0C;  // 0C
        };
        static_assert(sizeof(IFuncCallQuery) == 0x10, "IFuncCallQuery size");

        // Carries out the instructions of one script stack.
        class CodeTasklet : public IFuncCallQuery
        {
        public:
            enum class ResumeReason : std::uint32_t
            {
                kNotResuming = 0,
                kNotResumingNoIncrement = 1,
                kInitialStart = 2,
                kFunctionReturn = 3,
                kRetryInstruction = 4,
                kFunctionCall = 5
            };

            CodeTasklet(Stack* a_stack, VirtualMachine* a_vm, ErrorLogger* a_errorLogger);  // callee at 0x14ce5e0
            ~CodeTasklet() override;  // 00
            bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_type, BSFixedString& a_name, Variable& a_self, BSScrapArray<Variable>& a_args) override;  // 01

            // Tasklets are given back through the global operator delete.
            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            void ExecuteNot(InstructionReader& a_reader);          // compared: 0x14d16e0
            void ExecuteAssign(InstructionReader& a_reader);       // compared: 0x14d1c20
            void ExecuteCast(InstructionReader& a_reader);         // compared: 0x14d1d40
            void ExecuteJumpIfTrue(InstructionReader& a_reader);   // compared: 0x14d2d20
            void ExecuteJumpIfFalse(InstructionReader& a_reader);  // compared: 0x14d2e60
            bool ExecuteReturn(InstructionReader& a_reader);       // compared: 0x14d3090

            // NOTE: the merged bsscript/CodeTasklet.h gives the second parameter no type; the caller passes its instruction reader
            bool ReturnFromFunction(const Variable& a_value, InstructionReader& a_reader);  // callee at 0x14cfa90
            bool LoadOperand(const Operand& a_operand, Variable& a_value);     // callee at 0x14d54c0
            bool IsTrue(const Variable& a_value);                              // callee at 0x14d5d40
            void StoreValue(const Operand& a_target, const Variable& a_value, bool a_loaded, bool a_arg4, std::uint32_t a_arg5);  // callee at 0x14d45c0
            void StoreCastValue(const Operand& a_target, const Variable& a_value);  // callee at 0x14d4cc0

            // Reads one operand with the bit counts of the running function.
            bool ReadOperand(InstructionReader& a_reader, Operand& a_operand) const { return a_operand.Read(a_reader, localVarBitCount, memberVarBitCount); }

            Stack* stack;                               // 10
            VirtualMachine* vm;                         // 18
            ErrorLogger* errorLogger;                   // 20
            ResumeReason resumeReason;                  // 28
            std::uint32_t pad2C;                        // 2C
            StackFrame* topFrame;                       // 30
            std::uint32_t frameMemoryPage;              // 38
            std::uint8_t jumpBitCount;                  // 3C
            std::uint8_t localVarBitCount;              // 3D
            std::uint8_t memberVarBitCount;             // 3E
            std::uint8_t pad3F;                         // 3F
            std::uint32_t instructionDataBitCount;      // 40
            std::uint32_t pad44;                        // 44
            const std::uint64_t* instructionDataStart;  // 48
        };
        static_assert(sizeof(CodeTasklet) == 0x50, "CodeTasklet size");
    }
}
