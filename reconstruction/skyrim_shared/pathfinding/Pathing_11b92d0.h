// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// IPathBuilder, BSPathBuilder, request, solution, threadScrap, flag20, BSPathingRequest, BSPathingSolution, BSPathBuilder::UpdatePath: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its destructor, which is not used here
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function11b92d0, kMemContext4E, a_request, a_solution, a_flags, a_target: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

class BSPathingRequest;
class BSPathingSolution;

template <class T>
class BSTSmartPointer
{
public:
    T* _ptr;  // 00
};

class IPathBuilder
{
public:
    virtual ~IPathBuilder();
};

class BSPathBuilder : public IPathBuilder
{
public:
    BSPathBuilder(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);
    ~BSPathBuilder() override;

    std::uint32_t UpdatePath(std::uint32_t a_flags, void* a_target);

    BSTSmartPointer<BSPathingRequest> request;    // 08
    BSTSmartPointer<BSPathingSolution> solution;  // 10
    void* threadScrap;                            // 18
    bool flag20;                                  // 20
};
static_assert(sizeof(BSPathBuilder) == 0x28, "BSPathBuilder size");

class Pathing
{
public:
    std::uint32_t Function11b92d0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution, std::uint32_t a_flags, void* a_target);  // compared: 0x11b92d0
};
