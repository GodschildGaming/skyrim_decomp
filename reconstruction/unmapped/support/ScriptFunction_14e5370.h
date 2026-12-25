// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: the InsertLocals declaration is original, from the pinned image listing; the rest is adapted from the merged units BSScript__NF_util__NativeFunctionBase_14a9a10 (the body) and bsscript/ScriptFunction_14e5250 (the class), over the variable table of BSScript__NF_util__NativeFunctionBase_14a9b10.h and the interface of NativeFunctionStub_14acc90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptFunction: EXE_RTTI STANDIN; declared here because the merged declarations of this class have no slot after the destructor and no variable table
// GetParam, InsertLocals, GetVarNameForStackIndex, a_frame, name, objName, stateName, retType, descTable, userFlags, functionType, isStatic, docString, sourceFileName, lineNumberCount, lineNumbers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from ScriptFunction.h
// unk44, unk48, unk5B, unk74: GUESS(low)
// IFunction: from NativeFunctionStub_14acc90.h, which labels it
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); declared in BSScript__NF_util__NativeFunctionBase_14a9b10.h, as are VDescEntry and VDescTable, which it labels
#pragma once

#include <cstddef>
#include <cstdint>

#include "NativeFunctionStub_14acc90.h"

namespace BSScript
{
    namespace Internal
    {
        // A function written in script. Of its overrides only the destructor and the compared ones are declared.
        class ScriptFunction : public IFunction
        {
        public:
            ~ScriptFunction() override;

            // Writes the name and type of parameter a_idx.
            void GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const override;  // compared: 0x14e5370

            // Gives every local variable of the frame an empty value of its described type.
            void InsertLocals(StackFrame* a_frame) override;  // compared: 0x14e5460

            // Writes the name of stack variable a_idx; false when the index is past the described variables.
            bool GetVarNameForStackIndex(std::uint32_t a_idx, BSFixedString& a_nameOut) const override;  // 0x14e5600, defined in the unit for it

            BSFixedString  name;             // 10
            BSFixedString  objName;          // 18
            BSFixedString  stateName;        // 20
            TypeInfo       retType;          // 28
            VDescTable     descTable;        // 30
            std::uint32_t  userFlags;        // 40
            std::uint32_t  unk44;            // 44
            std::uint8_t   unk48[0x10];      // 48, the instruction stream, not used here
            std::uint16_t  functionType;     // 58
            bool           isStatic;         // 5A
            std::uint8_t   unk5B[0x5];       // 5B
            BSFixedString  docString;        // 60
            BSFixedString  sourceFileName;   // 68
            std::uint32_t  lineNumberCount;  // 70
            std::uint32_t  unk74;            // 74
            std::uint16_t* lineNumbers;      // 78
        };
        static_assert(offsetof(ScriptFunction, descTable) == 0x30, "ScriptFunction::descTable");
        static_assert(offsetof(ScriptFunction, docString) == 0x60, "ScriptFunction::docString");
        static_assert(sizeof(ScriptFunction) == 0x80, "the size the deleting destructor frees");
    }
}
