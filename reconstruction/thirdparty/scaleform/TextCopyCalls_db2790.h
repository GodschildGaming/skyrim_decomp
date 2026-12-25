// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map and CrashLogger PDB names through merged units; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextCopyCalls, TextCopyCalls::GiveCopyd0ac40, TextCopyCalls::GiveCopyd0ac90, TextObjectdb2790, text68, kTextObjectType, g_className_183dd78: GUESS(low) STANDIN; two script functions that give a changed copy of the text of a text object
// ScriptTextdb2790, ScriptTextdb2790::ScriptTextdb2790, ScriptTextdb2790::~ScriptTextdb2790, Copyd0ac40, Copyd0ac90, node, a_other, a_call: GUESS(low) STANDIN; the suffix of a function is its address
// ScriptCalld86bf0, GASValue: declared and labelled in LoadSizeCalls_d86bf0.h
// GASObject: declared and labelled in GASObject.h
// GASStringNode: declared and labelled in ASConstString_d36040.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "LoadSizeCalls_d86bf0.h"

// data at 0x183dd78, the name of the class in the script language
extern const char g_className_183dd78[];

// A script text. It holds one reference to its node.
class ScriptTextdb2790
{
public:
    ScriptTextdb2790(const ScriptTextdb2790& a_other);  // declared only
    ~ScriptTextdb2790() { node->Release(); }

    ScriptTextdb2790 Copyd0ac40() const;  // callee, declared only
    ScriptTextdb2790 Copyd0ac90() const;  // callee, declared only

    GASStringNode* node;  // 00
};

// A script object around a text.
class TextObjectdb2790 : public GASObject
{
public:
    ScriptTextdb2790 text68;  // 68
};
static_assert(offsetof(TextObjectdb2790, text68) == 0x68, "TextObjectdb2790::text68 offset");

// The script functions that give a changed copy of a text.
class TextCopyCalls
{
public:
    static constexpr std::uint32_t kTextObjectType = 8;

    static void GiveCopyd0ac40(const ScriptCalld86bf0& a_call);  // compared: 0xdb2790
    static void GiveCopyd0ac90(const ScriptCalld86bf0& a_call);  // compared: 0xdb28a0
};
