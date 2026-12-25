// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling source, through the shared list header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1826a0 ExtraRunOncePacks::~ExtraRunOncePacks
// CI hash: 0x1826a0 ??1ExtraRunOncePacks@@UEAA@XZ
// Adapted bodies: none.
#include "ExtraRunOncePacks_1826a0.h"

// Deletes the packages, empties the list and deletes it.
ExtraRunOncePacks::~ExtraRunOncePacks()
{
    for (BSSimpleList<RunOncePackage*>* node = packages; node && node->m_item; node = node->m_pkNext) {
        delete node->m_item;
    }
    packages->RemoveAll(nullptr, nullptr);
    delete packages;
}
