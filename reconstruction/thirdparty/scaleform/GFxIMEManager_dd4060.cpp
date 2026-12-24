// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd4060 GFxIMEManager::OnSetConversionStatus
// CI hash: 0xdd4060 ?OnSetConversionStatus@GFxIMEManager@@UEAAXPEBD@Z
// 0xdd41b0 GFxIMEManager::OnSetCurrentInputLanguage
// CI hash: 0xdd41b0 ?OnSetCurrentInputLanguage@GFxIMEManager@@UEAAXPEBD@Z
// 0xdd4300 GFxIMEManager::OnSetIMEName
// CI hash: 0xdd4300 ?OnSetIMEName@GFxIMEManager@@UEAAXPEBD@Z
// 0xdd4450 GFxIMEManager::OnSetSupportedIMEs
// CI hash: 0xdd4450 ?OnSetSupportedIMEs@GFxIMEManager@@UEAAXPEBD@Z
// 0xdd45a0 GFxIMEManager::OnSetSupportedLanguages
// CI hash: 0xdd45a0 ?OnSetSupportedLanguages@GFxIMEManager@@UEAAXPEBD@Z
// 0xdd46f0 GFxIMEManager::OnSwitchLanguage
// CI hash: 0xdd46f0 ?OnSwitchLanguage@GFxIMEManager@@UEAAXPEBD@Z
// Adapted bodies: none in this file; see the header.
#include "GFxIMEManager_dd4060.h"

// Passes on the conversion status.
void GFxIMEManager::OnSetConversionStatus(const char* a_text)
{
    QueueCall<SendSetConversionStatus>(a_text);
}

// Passes on the current input language.
void GFxIMEManager::OnSetCurrentInputLanguage(const char* a_text)
{
    QueueCall<SendSetCurrentInputLanguage>(a_text);
}

// Passes on the name of the current input method editor.
void GFxIMEManager::OnSetIMEName(const char* a_text)
{
    QueueCall<SendSetIMEName>(a_text);
}

// Passes on the list of supported input method editors.
void GFxIMEManager::OnSetSupportedIMEs(const char* a_text)
{
    QueueCall<SendSetSupportedIMEs>(a_text);
}

// Passes on the list of supported languages.
void GFxIMEManager::OnSetSupportedLanguages(const char* a_text)
{
    QueueCall<SendSetSupportedLanguages>(a_text);
}

// Passes on a change of the input language.
void GFxIMEManager::OnSwitchLanguage(const char* a_text)
{
    QueueCall<SendSwitchLanguage>(a_text);
}
