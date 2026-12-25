// Source exposure: mixed (community declarations; sibling source f3_decomp; the pinned image listing).
// Code origin: the loop follows the merged 0xba0930 (bshavok/Globals_ba0930), which was adapted from the sibling decompilation; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:136 (cited by the merged 0xba0930; not opened here)
// hkpCharacterProxy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger gives the function to the derived ahkpCharacterProxy, but every member it uses belongs to this class
// hkpCharacterProxyListener: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first two virtual functions are declared
// hkpCharacterProxyListener::~hkpCharacterProxyListener, ProcessConstraintsCallback, a_proxy, a_manifold, a_input, manifold, listeners, hkpRootCdPoint, hkpSimplexSolverInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterProxy::Functionba0990: GUESS(low); placeholder name
// unk00, unk30, i: GUESS(low)
// hkArray, _data, _size: from hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkpCharacterProxy;
struct hkpRootCdPoint;
struct hkpSimplexSolverInput;

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();  // 00
    virtual void ProcessConstraintsCallback(const hkpCharacterProxy* a_proxy, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input);  // 01
};

class hkpCharacterProxy
{
public:
    void Functionba0990(void*, hkpSimplexSolverInput& a_input);

    std::uint8_t                        unk00[0x20];  // 00
    hkArray<hkpRootCdPoint>             manifold;     // 20
    std::uint8_t                        unk30[0x98];  // 30
    hkArray<hkpCharacterProxyListener*> listeners;    // C8
};
static_assert(offsetof(hkpCharacterProxy, manifold) == 0x20, "manifold offset");
static_assert(offsetof(hkpCharacterProxy, listeners) == 0xC8, "listeners offset");
