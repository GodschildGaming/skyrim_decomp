// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProcessLists: STANDIN EXE_RTTI; partial view, only the nested filter
// ProcessLists::GetActorsFilter: EXE_RTTI; the class whose table the destructor leaves in place
// GetActorsFilter_768840, GetActorsFilter_768840::filter, GetActorsFilter_768840::reference: GUESS(low) STANDIN; a filter that holds one game reference
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"

class ProcessLists
{
public:
    class GetActorsFilter
    {
    public:
        virtual ~GetActorsFilter() {}
    };
};

// The base is declared as the first member: the image shows no table of the class itself in this destructor.
class GetActorsFilter_768840
{
public:
    ~GetActorsFilter_768840();  // compared: 0x768840

    ProcessLists::GetActorsFilter filter;     // 00
    HandleReference               reference;  // 08
};
static_assert(offsetof(GetActorsFilter_768840, reference) == 0x08, "reference offset");
