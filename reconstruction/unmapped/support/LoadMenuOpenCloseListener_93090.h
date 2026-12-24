// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The class sits in an unnamed namespace in the image. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadMenuOpenCloseListener, MenuOpenCloseEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_loadMenuOpenCloseListener20b4bf8: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
#pragma once

#include "declarations/BSTEventSink.h"

class MenuOpenCloseEvent;

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<MenuOpenCloseEvent>::~BSTEventSink()
{
}

// Told when a menu opens or closes.
// The merged LoadMenuOpenCloseListener_5e82e0.h declares the class without its event base; the base is needed for the table of the object.
class LoadMenuOpenCloseListener : public BSTEventSink<MenuOpenCloseEvent>
{
public:
    // Callee at 0x5e82e0, declared only.
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_source) override;
};

// The functions at 0x5e85e0 and 0x5e8720 use this object.
extern LoadMenuOpenCloseListener g_loadMenuOpenCloseListener20b4bf8;
