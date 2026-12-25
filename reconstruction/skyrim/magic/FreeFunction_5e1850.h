// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsMagicNodeName: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::npcHeadMagicNode, FixedStrings::npcLMagicNode, FixedStrings::npcRMagicNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names at 0x260, 0x268 and 0x270, only the members the magic node helpers use are named
// BSFixedString, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the pooled pointer
// HoldsPooledText, a_string, a_pooledText, FixedStrings::unk000, a_nodeName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

// Tells whether the string holds the given pooled text; equal pooled texts share one pointer.
inline bool HoldsPooledText(const BSFixedString& a_string, const char* a_pooledText)
{
    return a_string.data == a_pooledText;
}

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // external: 0x1544f0

    std::uint8_t  unk000[0x260];     // 000
    BSFixedString npcHeadMagicNode;  // 260
    BSFixedString npcLMagicNode;     // 268
    BSFixedString npcRMagicNode;     // 270
};
static_assert(offsetof(FixedStrings, npcHeadMagicNode) == 0x260, "FixedStrings::npcHeadMagicNode offset");
static_assert(offsetof(FixedStrings, npcLMagicNode) == 0x268, "FixedStrings::npcLMagicNode offset");
static_assert(offsetof(FixedStrings, npcRMagicNode) == 0x270, "FixedStrings::npcRMagicNode offset");

bool IsMagicNodeName(const BSFixedString& a_nodeName);  // compared: 0x5e1850
