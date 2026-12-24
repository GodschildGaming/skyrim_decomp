// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The class sits in an unnamed namespace in the image. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuModeChangeListener, MenuModeChangeEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_menuModeChangeListener20b4be8: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
// MenuModeMark, mark: GUESS(low); the event function creates a one-byte object when a menu mode starts and frees it when the mode ends
#pragma once

#include "declarations/BSTEventSink.h"

class MenuModeChangeEvent;
struct MenuModeMark;

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<MenuModeChangeEvent>::~BSTEventSink()
{
}

// Told when the menu mode changes.
class MenuModeChangeListener : public BSTEventSink<MenuModeChangeEvent>
{
public:
    // Callee at 0x5e80d0, declared only.
    BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSource<MenuModeChangeEvent>* a_source) override;

    MenuModeMark* mark = nullptr;  // 08
};
static_assert(sizeof(MenuModeChangeListener) == 0x10, "MenuModeChangeListener size");

// The functions at 0x5e85e0 and 0x5e8720 use this object.
extern MenuModeChangeListener g_menuModeChangeListener20b4be8;
