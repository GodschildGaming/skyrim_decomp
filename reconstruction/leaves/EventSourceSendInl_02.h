// Source exposure: mixed (binary-analysis, community headers, sibling symbol data, sibling game-code names, CrashLogger PDB names).
// Code origin: original reconstruction; SendEvent comes from BSTEventSource.h and the array append from bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, Add, arElement: SYMBOLS(fo4-pdb); as in BSTEventSource.h
// ArrayElement, value, arValue, GrowableArray: GUESS(low) STANDIN
// EventSourceSendInl_02, Event_2fa4b0, Event_62f290, Event_644ca0, Event_6beb50, Event_76b190, Event_76b430, Event_76d890, Event_7e11c0, Event_bda400, Event_cfa650, Event_cfa8f0, Event_d03100, Event_fc5470, Event_116cf60, Event_116d200, Event_116d4a0, Event_149b770: GUESS(low) STANDIN; shard name and event types named after the function addresses
// Add of ::BSTArray: SIBLING(fo4-private@1b765c70, author-permission); declared and labelled in bscore/BSTArray_3aa130.h, called here
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: none in this file; the headers it includes name the adapted ones.
#pragma once

#include "../bscore/BSTArray_3aa130.h"
#include "BSTEventSource.h"

struct EventSourceSendInl_02 {};

// One array element, constructed in place from the value that is appended.
template <class T>
struct ArrayElement {
    explicit ArrayElement(const T& arValue) : value(arValue) {}

    T value;
};

// Appends one element and returns its index. BSTEventSource.h declares the array without its growth step, so the
// call goes to the shared declaration of the same engine array, which has it.
template <class T>
inline unsigned int event_source_send::BSTArray<T>::Add(const T& arElement) {
    using GrowableArray = ::BSTArray<ArrayElement<T>, ::BSTArrayHeapAllocator>;
    static_assert(sizeof(BSTArray<T>) == sizeof(GrowableArray), "both declarations describe one array");
    return reinterpret_cast<GrowableArray&>(*this).template Add<const T&>(arElement);
}

struct Event_2fa4b0;
struct Event_62f290;
struct Event_644ca0;
struct Event_6beb50;
struct Event_76b190;
struct Event_76b430;
struct Event_76d890;
struct Event_7e11c0;
struct Event_bda400;
struct Event_cfa650;
struct Event_cfa8f0;
struct Event_d03100;
struct Event_fc5470;
struct Event_116cf60;
struct Event_116d200;
struct Event_116d4a0;
struct Event_149b770;
