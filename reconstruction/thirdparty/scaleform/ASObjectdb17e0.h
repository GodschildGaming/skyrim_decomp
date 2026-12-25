// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below and through the included headers; CrashLogger PDB names through GASGlobalContext.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/thirdparty/scaleform/ASObjecte55d40 (0xe55d40), which compares a name with two other built-in names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASObjectdb17e0, ObjectInterfaced14300: GUESS(low) STANDIN; the object class is not identified, only that its script-facing table holds the function in slot 0x0A
// ASObjectdb17e0::GASObjectInterface_0A, ObjectInterfaced14300::GASObjectInterface_0A: GUESS(low); the name CommonLibSSE-NG gives slot 0x0A of GASObjectInterface, where it has no parameters
// a_context, a_name, a_value, a_memberFlags, kBuiltin126, kBuiltin127: GUESS(low)
// GASObjectInterface, GASStringContext, GASValue: from GASObject.h, labelled there; GASGlobalContext: from GASGlobalContext.h, labelled there; GASString, NameMatches: from GASString.h, labelled there
#pragma once

#include <cstddef>

#include "GASGlobalContext.h"
#include "GASObject.h"
#include "GASString.h"

// The script-facing part of GASObject, with slot 0x0A given its parameters. It is not an override, because the
// merged GASObject.h declares the slot without parameters.
class ObjectInterfaced14300 : public GASObjectInterface
{
public:
    // Presumably stores a member under its name (callee at 0xd14300, declared only).
    bool GASObjectInterface_0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const void* a_memberFlags);
};

// The script-facing part of an object class that ignores two built-in names.
class ASObjectdb17e0 : public ObjectInterfaced14300
{
public:
    bool GASObjectInterface_0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const void* a_memberFlags);  // compared: 0xdb17e0

    // The two names in the built-in table, at 0x400 and 0x408 of the global context; not identified.
    static constexpr std::size_t kBuiltin126 = 126;
    static constexpr std::size_t kBuiltin127 = 127;
};
static_assert(offsetof(GASGlobalContext, builtins) + ASObjectdb17e0::kBuiltin126 * sizeof(GASString) == 0x400, "first built-in name offset");
