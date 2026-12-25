// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; the class layout in one Fallout 4 sibling file).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_d_f4.cpp:415 declares AutoPropGetFunction with the same members (CC0-1.0); its layout was seen while drafting, no body was adapted from it
// ConstructEntry: declared and labelled in the included BSTHashMap_14b0e40.h
// AutoPropGetFunction, AutoPropGetFunction::AutoPropGetFunction, AutoPropGetFunction::~AutoPropGetFunction, AutoPropSetFunction, AutoPropSetFunction::AutoPropSetFunction, AutoPropSetFunction::~AutoPropSetFunction: EXE_RTTI
// AutoPropGetFunction::GetName, AutoPropGetFunction::GetObjectTypeName, AutoPropGetFunction::GetStateName, AutoPropGetFunction::GetReturnType, AutoPropGetFunction::GetParamCount, AutoPropGetFunction::GetParam, AutoPropGetFunction::GetStackFrameSize, AutoPropGetFunction::GetIsNative, AutoPropGetFunction::GetIsStatic, AutoPropGetFunction::GetIsEmpty, AutoPropGetFunction::GetFunctionType, AutoPropGetFunction::GetUserFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoPropGetFunction::GetDocString, AutoPropGetFunction::InsertLocals, AutoPropGetFunction::Call, AutoPropGetFunction::GetSourceFilename, AutoPropGetFunction::TranslateIPToLineNumber, AutoPropGetFunction::GetVarNameForStackIndex, AutoPropGetFunction::CanBeCalledFromTasklets, AutoPropGetFunction::SetCallableFromTasklets, AutoPropSetFunction::GetName, AutoPropSetFunction::GetObjectTypeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoPropSetFunction::GetStateName, AutoPropSetFunction::GetReturnType, AutoPropSetFunction::GetParamCount, AutoPropSetFunction::GetParam, AutoPropSetFunction::GetStackFrameSize, AutoPropSetFunction::GetIsNative, AutoPropSetFunction::GetIsStatic, AutoPropSetFunction::GetIsEmpty, AutoPropSetFunction::GetFunctionType, AutoPropSetFunction::GetUserFlags, AutoPropSetFunction::GetDocString, AutoPropSetFunction::InsertLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoPropSetFunction::Call, AutoPropSetFunction::GetSourceFilename, AutoPropSetFunction::TranslateIPToLineNumber, AutoPropSetFunction::GetVarNameForStackIndex, AutoPropSetFunction::CanBeCalledFromTasklets, AutoPropSetFunction::SetCallableFromTasklets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoPropGetFunction::objectName, AutoPropGetFunction::propertyName, AutoPropGetFunction::type, AutoPropGetFunction::variableIndex, AutoPropGetFunction::pad2C, AutoPropSetFunction::objectName, AutoPropSetFunction::propertyName, AutoPropSetFunction::type, AutoPropSetFunction::variableIndex, AutoPropSetFunction::pad2C: GUESS(low)
// a_idx, a_nameOut, a_typeOut, a_frame, a_stack, a_logger, a_vm, a_arg4, a_indexPtr, a_lineNumberOut, a_callable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_objectName, a_propertyName, a_type, a_variableIndex, a_size: GUESS(low); parameters
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    namespace Internal
    {
        // Reads the variable behind an automatic property.
        // NOTE: the merged bsscript/AutoPropGetFunction_14d7190.h leaves the members unnamed and gives the class one virtual
        // function; the constructor inlined in GetGetFunction shows these members, and the table has the slots of IFunction
        class AutoPropGetFunction : public IFunction
        {
        public:
            AutoPropGetFunction(const NonNullString& a_objectName, const NonNullString& a_propertyName, TypeInfo a_type, std::uint32_t a_variableIndex) :
                objectName(a_objectName),
                propertyName(a_propertyName),
                type(a_type),
                variableIndex(a_variableIndex)
            {
            }

            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            ~AutoPropGetFunction() override;                                                                                             // 00
            const BSFixedString& GetName() const override;                                                                               // 01
            const BSFixedString& GetObjectTypeName() const override;                                                                     // 02
            const BSFixedString& GetStateName() const override;                                                                          // 03
            TypeInfo GetReturnType() const override;                                                                                     // 04
            std::uint32_t GetParamCount() const override;                                                                                // 05
            void GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const override;                            // 06
            std::uint32_t GetStackFrameSize() const override;                                                                            // 07
            bool GetIsNative() const override;                                                                                           // 08
            bool GetIsStatic() const override;                                                                                           // 09
            bool GetIsEmpty() const override;                                                                                            // 0A
            FunctionType GetFunctionType() const override;                                                                               // 0B
            std::uint32_t GetUserFlags() const override;                                                                                 // 0C
            const BSFixedString& GetDocString() const override;                                                                          // 0D
            void InsertLocals(StackFrame* a_frame) override;                                                                             // 0E
            CallResult Call(const BSTSmartPointer<Stack>& a_stack, ErrorLogger* a_logger, VirtualMachine* a_vm, bool a_arg4) override;    // 0F
            const BSFixedString& GetSourceFilename() const override;                                                                     // 10
            bool TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const override;                       // 11
            bool GetVarNameForStackIndex(std::uint32_t a_idx, BSFixedString& a_nameOut) const override;                                  // 12
            bool CanBeCalledFromTasklets() const override;                                                                               // 13
            void SetCallableFromTasklets(bool a_callable) override;                                                                      // 14

            NonNullString objectName;     // 10
            NonNullString propertyName;   // 18
            TypeInfo type;                // 20
            std::uint32_t variableIndex;  // 28
            std::uint32_t pad2C;          // 2C
        };
        static_assert(sizeof(AutoPropGetFunction) == 0x30, "AutoPropGetFunction size");

        // Writes the variable behind an automatic property.
        class AutoPropSetFunction : public IFunction
        {
        public:
            AutoPropSetFunction(const NonNullString& a_objectName, const NonNullString& a_propertyName, TypeInfo a_type, std::uint32_t a_variableIndex) :
                objectName(a_objectName),
                propertyName(a_propertyName),
                type(a_type),
                variableIndex(a_variableIndex)
            {
            }

            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            ~AutoPropSetFunction() override;                                                                                             // 00
            const BSFixedString& GetName() const override;                                                                               // 01
            const BSFixedString& GetObjectTypeName() const override;                                                                     // 02
            const BSFixedString& GetStateName() const override;                                                                          // 03
            TypeInfo GetReturnType() const override;                                                                                     // 04
            std::uint32_t GetParamCount() const override;                                                                                // 05
            void GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const override;                            // 06
            std::uint32_t GetStackFrameSize() const override;                                                                            // 07
            bool GetIsNative() const override;                                                                                           // 08
            bool GetIsStatic() const override;                                                                                           // 09
            bool GetIsEmpty() const override;                                                                                            // 0A
            FunctionType GetFunctionType() const override;                                                                               // 0B
            std::uint32_t GetUserFlags() const override;                                                                                 // 0C
            const BSFixedString& GetDocString() const override;                                                                          // 0D
            void InsertLocals(StackFrame* a_frame) override;                                                                             // 0E
            CallResult Call(const BSTSmartPointer<Stack>& a_stack, ErrorLogger* a_logger, VirtualMachine* a_vm, bool a_arg4) override;    // 0F
            const BSFixedString& GetSourceFilename() const override;                                                                     // 10
            bool TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const override;                       // 11
            bool GetVarNameForStackIndex(std::uint32_t a_idx, BSFixedString& a_nameOut) const override;                                  // 12
            bool CanBeCalledFromTasklets() const override;                                                                               // 13
            void SetCallableFromTasklets(bool a_callable) override;                                                                      // 14

            NonNullString objectName;     // 10
            NonNullString propertyName;   // 18
            TypeInfo type;                // 20
            std::uint32_t variableIndex;  // 28
            std::uint32_t pad2C;          // 2C
        };
        static_assert(sizeof(AutoPropSetFunction) == 0x30, "AutoPropSetFunction size");
    }
}
