// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171580 (reconstruction/leaves/ExtraDataListSetters_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraActorCause: EXE_RTTI
// ExtraActorCause::actorCause, kActorCause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function171400, ActorCausePointer171400, _ptr, ExtraActorCause::ExtraActorCause, a_cause: GUESS(low)
// ExtraDataList_171400: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "ExtraDataList_1693e0.h"
#include "../../unmapped/support/FreeFunction_441f30.h"

// The kind the list files this record under.
constexpr ExtraDataType kActorCause = static_cast<ExtraDataType>(0x5D);

// Holds one reference to an actor cause, whose count lies at 14.
class ActorCausePointer171400
{
public:
    ActorCausePointer171400() : _ptr(nullptr) {}

    ActorCausePointer171400& operator=(RefObj441f30* a_cause)
    {
        if (_ptr != a_cause) {
            RefObj441f30* old = _ptr;
            if (a_cause) {
                // Counts are updated atomically across engine threads.
                _InterlockedIncrement(&a_cause->refCount14);
            }
            _ptr = a_cause;
            if (old) {
                Function441f30(old);
            }
        }
        return *this;
    }

    RefObj441f30* _ptr;  // 00
};

// Who caused what a reference does.
class ExtraActorCause : public BSExtraData
{
public:
    ExtraActorCause() {}
    ~ExtraActorCause() override;

    ActorCausePointer171400 actorCause;  // 10
};
static_assert(sizeof(ExtraActorCause) == 0x18, "ExtraActorCause size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_171400 : public ExtraDataList
{
public:
    void Function171400(RefObj441f30* a_cause);  // compared: 0x171400
};
