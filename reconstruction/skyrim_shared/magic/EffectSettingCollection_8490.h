// Source exposure: mixed (the pinned image listing and its run-time type information; sibling declarations as labelled in the header).
// Code origin: original reconstruction from the pinned image listing; the list declaration follows bscore/BSSimpleList_14c550.h.
// SPDX-License-Identifier: CC0-1.0
// EffectSettingCollection, EffectSetting: EXE_RTTI; the list of settings is the base at 8 in the type information
// BSSimpleList, m_item, m_pkNext: SIBLING(fo4-private@1b765c70, author-permission); as in bscore/BSSimpleList_14c550.h, whose list has no constructor and is declared again here for that reason
// g_effectSettings2076648: GUESS(low); the global at 0x2076648
#pragma once

class EffectSetting;

template <class T>
class BSSimpleList
{
public:
    constexpr BSSimpleList() : m_item(), m_pkNext(nullptr) {}
    ~BSSimpleList();  // callee at 0x14c550

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

// Every magic effect setting of the game. The destructor frees the settings too; it is only declared here.
class EffectSettingCollection : public BSSimpleList<EffectSetting*>
{
public:
    constexpr EffectSettingCollection() {}
    virtual ~EffectSettingCollection();  // 00
};
static_assert(sizeof(EffectSettingCollection) == 0x18, "EffectSettingCollection size");

extern EffectSettingCollection g_effectSettings2076648;
