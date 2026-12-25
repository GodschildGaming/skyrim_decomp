// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f4.cpp:63
// 0x3860e0 ScriptRunner::Endian
// CI hash: 0x3860e0 ?Endian@ScriptRunner@@QEAAXPEAVScript3860e0@@@Z
// Adapted bodies: ScriptRunner::Endian follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ScriptRunner_3860e0.h"

// The switches of the line reader ask for the byte order change and for no action.
void ScriptRunner::Endian(Script3860e0* a_script)
{
    if (!a_script || a_script->IsCompiled() || m_scriptRunning) {
        return;
    }
    m_scriptRunning = a_script;
    CExpression expressions;
    m_ifNested = m_ifFlags[0] = 0;
    std::uint32_t offset = 0;
    m_currentContainer = nullptr;
    m_currentObject = nullptr;
    ScriptLocals* const cloned = a_script->CloneLocals();
    m_currentVars = cloned;
    TESObjectREFR* owner = nullptr;
    std::uint32_t  skipLines = 0;
    for (g_currentLine31e0154 = 0; offset < a_script->dataSize;) {
        ++g_currentLine31e0154;
        m_global = nullptr;
        SCRIPT_OUTPUT expression = static_cast<SCRIPT_OUTPUT>(a_script->ReadShort(offset));
        offset += 2;
        if (expression == Reference) {
            const std::uint32_t index = a_script->ReadShort(offset);
            offset += 2;
            SCRIPT_REFERENCED_OBJECT* const ref = a_script->GetReferencedObject(index, m_currentVars);
            if (ref && ref->form) {
                owner = dynamic_cast<TESObjectREFR*>(ref->form);
            }
            expression = static_cast<SCRIPT_OUTPUT>(a_script->ReadShort(offset));
            offset += 2;
            if (!owner && (!ref || !ref->variableID)) {
                const SCRIPT_FUNCTION3860e0* const function = ScriptCompiler::GetFunctionDef(expression);
                if (function) {
                    ScriptError(a_script, g_text1844e20, function->name, a_script->GetFormEditorID());
                } else {
                    ScriptError(a_script, g_text1844e70, a_script->GetFormEditorID());
                }
                a_script->dataSize = 0;
                break;
            }
        } else {
            owner = nullptr;
        }
        std::int32_t lineSize = a_script->ReadShort(offset);
        offset += 2;
        if (!EvaluateLine(a_script, expression, owner, lineSize, offset, skipLines, g_currentLine31e0154, true, false)) {
            a_script->dataSize = 0;
            break;
        }
        offset += lineSize;
    }
    delete cloned;
    m_scriptRunning = nullptr;
}
