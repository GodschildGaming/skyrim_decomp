// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f4.cpp:63
// ScriptRunner, ScriptRunner::Endian, ScriptRunner::EvaluateLine, ScriptRunner::ScriptError, Script::CloneLocals, Script::GetReferencedObject, ScriptCompiler::GetFunctionDef, CExpression: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptRunner::m_currentContainer, ScriptRunner::m_currentObject, ScriptRunner::m_currentVars, ScriptRunner::m_global, ScriptRunner::m_scriptRunning, ScriptRunner::m_error, ScriptRunner::m_expError, ScriptRunner::m_ifNested, ScriptRunner::m_ifFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptCompiler, ScriptLocals, SCRIPT_REFERENCED_OBJECT, SCRIPT_REFERENCED_OBJECT::form, SCRIPT_REFERENCED_OBJECT::variableID, Script::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script3860e0, SCRIPT_FUNCTION3860e0, SCRIPT_OUTPUT, SCRIPT_OUTPUT::Reference, ScriptRunner::m_hasError, dataSize, name, unk00, unk20, unk2C: GUESS(low) STANDIN
// Script3860e0::IsCompiled, Script3860e0::ReadShort, kCompiledBit, g_currentLine31e0154, g_text1844e20, g_text1844e70: GUESS(low) STANDIN
// a_script, a_index, a_locals, a_opcode, a_format, a_expression, a_owner, a_lineSize, a_offset, a_skipLines, a_currentLine, a_endian, a_actionInit: GUESS(low) STANDIN
// TESForm, TESObjectREFR: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/Hazard.h"

class TESGlobal;
class TESObject;

// The variables of one running script.
class ScriptLocals
{
public:
    ~ScriptLocals();  // callee at 0x341a10

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals size");

// One entry of the list of objects a script names.
struct SCRIPT_REFERENCED_OBJECT
{
    std::uint8_t  unk00[0x10];  // 00
    TESForm*      form;         // 10
    std::uint32_t variableID;   // 18
};

struct SCRIPT_FUNCTION3860e0
{
    const char* name;  // 00
};

enum SCRIPT_OUTPUT
{
    Reference = 0x1C,  // the function that follows is called on a referenced object
};

class Script3860e0 : public TESForm
{
public:
    ScriptLocals*             CloneLocals();                                                     // callee at 0x3436e0
    SCRIPT_REFERENCED_OBJECT* GetReferencedObject(std::uint32_t a_index, ScriptLocals* a_locals);  // callee at 0x344b80

    bool IsCompiled() const
    {
        constexpr std::uint32_t kCompiledBit = 3;
        return (formFlags >> kCompiledBit) & 1;
    }

    // The compiled data is a row of 16-bit values.
    std::int32_t ReadShort(std::uint32_t a_offset) const { return *reinterpret_cast<const std::int16_t*>(data + a_offset); }

    std::uint8_t  unk20[0x8];   // 20
    std::uint32_t dataSize;     // 28
    std::uint8_t  unk2C[0x14];  // 2C
    const char*   data;         // 40
};
static_assert(offsetof(Script3860e0, dataSize) == 0x28, "script data size offset");
static_assert(offsetof(Script3860e0, data) == 0x40, "script data offset");

class ScriptCompiler
{
public:
    static SCRIPT_FUNCTION3860e0* GetFunctionDef(SCRIPT_OUTPUT a_opcode);  // callee at 0x34a230
};

// Work space for the expressions of a script.
class CExpression
{
public:
    CExpression();   // callee at 0x32e200
    ~CExpression();  // callee at 0x32e230

    std::uint8_t unk00[0x710];  // 00
};

extern std::uint32_t g_currentLine31e0154;  // data at 0x31e0154
extern const char    g_text1844e20[];       // data at 0x1844e20
extern const char    g_text1844e70[];       // data at 0x1844e70

class ScriptRunner
{
public:
    // Walks a script that is not compiled yet line by line and lets each line change the byte order of its data.
    // An unknown object or a line that cannot be evaluated ends the walk and leaves the script without data.
    void Endian(Script3860e0* a_script);

    void ScriptError(Script3860e0* a_script, const char* a_format, ...);  // callee at 0x386df0
    bool EvaluateLine(Script3860e0* a_script, SCRIPT_OUTPUT a_expression, TESObjectREFR* a_owner, std::int32_t& a_lineSize,
                      std::uint32_t a_offset, std::uint32_t& a_skipLines, std::uint32_t a_currentLine, bool a_endian,
                      bool a_actionInit);  // callee at 0x386320

    TESObjectREFR* m_currentContainer;  // 00
    TESObject*     m_currentObject;     // 08
    ScriptLocals*  m_currentVars;       // 10
    TESGlobal*     m_global;            // 18
    Script3860e0*  m_scriptRunning;     // 20
    std::int32_t   m_error;             // 28
    std::int32_t   m_expError;          // 2C
    std::int32_t   m_ifNested;          // 30
    std::int32_t   m_ifFlags[10];       // 34
    bool           m_hasError;          // 5C
};
static_assert(offsetof(ScriptRunner, m_ifNested) == 0x30, "ScriptRunner nesting offset");
static_assert(sizeof(ScriptRunner) == 0x60, "ScriptRunner size");
