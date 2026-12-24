// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; Fallout 4 symbol-file names and community headers through NiAnimationKey.h).
// Code origin: the setter names, the key kinds and the order of the tables follow the sibling declaration; the bodies, the table sizes and the function types are read from the pinned image.
// NiAnimationKey::SetCreateFunction, NiAnimationKey::SetCurvatureFunction, NiAnimationKey::SetInterpFunction, NiAnimationKey::SetInterpD1Function, NiAnimationKey::SetInterpD2Function, NiAnimationKey::SetEqualFunction, NiAnimationKey::SetCopyFunction, NiAnimationKey::SetArrayFunction, NiAnimationKey::SetDeleteFunction, NiAnimationKey::SetInsertFunction, NiAnimationKey::SetSaveFunction, NiAnimationKey::SetFillDerivedValsFunction, NiAnimationKey::SetKeySize, NiAnimationKey::KeyContent, NiAnimationKey::NUMKEYTYPES: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); declarations in include/NiAnimationKey.h
// NiAnimationKey_331de00, NUMKEYCONTENTS, NUMKEYKINDS, CreateFunction, CurvatureFunction, InterpFunction, EqualFunction, CopyFunction, ArrayFunction, DeleteFunction, InsertFunction, SaveFunction, FillDerivedValsFunction, createFunctions_331de00, curvatureFunctions_331df20, interpFunctions_331e040, interpD1Functions_331e160, interpD2Functions_331e280, equalFunctions_331e3a0, copyFunctions_331e4c0, arrayFunctions_331e5e0, deleteFunctions_331e700, insertFunctions_331e820, saveFunctions_331e940, fillDerivedValsFunctions_331ea60, keySizes_331eb80, content, type, function, size: GUESS(low)
#pragma once

#include <cstdint>
#include "NiAnimationKey.h"

// The key types, numbered as the registering functions pass them.
enum NiAnimationKey::KeyType : std::int32_t
{
    NOINTERP,
    LINKEY,
    BEZKEY,
    TCBKEY,
    EULERKEY,
    STEPKEY,
    NUMKEYTYPES
};

// The per-kind function tables of the animation keys. The merged NiAnimationKey lacks them. Some merged
// units see parts of these tables under names and element types of their own.
class NiAnimationKey_331de00 : public NiAnimationKey
{
public:
    enum KeyContent
    {
        FLOATKEY,
        POSKEY,
        ROTKEY,
        COLORKEY,
        TEXTKEY,
        BOOLKEY,
        NUMKEYCONTENTS
    };

    using CreateFunction = NiAnimationKey* (*)(NiStream&, unsigned int);
    using CurvatureFunction = float (*)(NiAnimationKey*, unsigned int);  // guess: no registered function was read
    using InterpFunction = void (*)(float, const void*, const void*, void*);
    using EqualFunction = bool (*)(const void*, const void*);
    using CopyFunction = void (*)(NiAnimationKey*, const void*);
    using ArrayFunction = NiAnimationKey* (*)(unsigned int);
    using DeleteFunction = void (*)(NiAnimationKey*);
    using InsertFunction = bool (*)(float, NiAnimationKey**, unsigned int*);
    using SaveFunction = void (*)(NiStream&, NiAnimationKey*, unsigned int);
    using FillDerivedValsFunction = void (*)(NiAnimationKey*, unsigned int, unsigned char);

    static void SetCreateFunction(KeyContent content, KeyType type, CreateFunction function)
    {
        createFunctions_331de00[content * NUMKEYTYPES + type] = function;
    }

    static void SetCurvatureFunction(KeyContent content, KeyType type, CurvatureFunction function)
    {
        curvatureFunctions_331df20[content * NUMKEYTYPES + type] = function;
    }

    static void SetInterpFunction(KeyContent content, KeyType type, InterpFunction function)
    {
        interpFunctions_331e040[content * NUMKEYTYPES + type] = function;
    }

    static void SetInterpD1Function(KeyContent content, KeyType type, InterpFunction function)
    {
        interpD1Functions_331e160[content * NUMKEYTYPES + type] = function;
    }

    static void SetInterpD2Function(KeyContent content, KeyType type, InterpFunction function)
    {
        interpD2Functions_331e280[content * NUMKEYTYPES + type] = function;
    }

    static void SetEqualFunction(KeyContent content, KeyType type, EqualFunction function)
    {
        equalFunctions_331e3a0[content * NUMKEYTYPES + type] = function;
    }

    static void SetCopyFunction(KeyContent content, KeyType type, CopyFunction function)
    {
        copyFunctions_331e4c0[content * NUMKEYTYPES + type] = function;
    }

    static void SetArrayFunction(KeyContent content, KeyType type, ArrayFunction function)
    {
        arrayFunctions_331e5e0[content * NUMKEYTYPES + type] = function;
    }

    static void SetDeleteFunction(KeyContent content, KeyType type, DeleteFunction function)
    {
        deleteFunctions_331e700[content * NUMKEYTYPES + type] = function;
    }

    static void SetInsertFunction(KeyContent content, KeyType type, InsertFunction function)
    {
        insertFunctions_331e820[content * NUMKEYTYPES + type] = function;
    }

    static void SetSaveFunction(KeyContent content, KeyType type, SaveFunction function)
    {
        saveFunctions_331e940[content * NUMKEYTYPES + type] = function;
    }

    static void SetFillDerivedValsFunction(KeyContent content, KeyType type, FillDerivedValsFunction function)
    {
        fillDerivedValsFunctions_331ea60[content * NUMKEYTYPES + type] = function;
    }

    static void SetKeySize(KeyContent content, KeyType type, unsigned char size)
    {
        keySizes_331eb80[content * NUMKEYTYPES + type] = size;
    }

private:
    static constexpr int NUMKEYKINDS = NUMKEYCONTENTS * NUMKEYTYPES;

    static CreateFunction createFunctions_331de00[NUMKEYKINDS];  // external: 0x331de00
    static CurvatureFunction curvatureFunctions_331df20[NUMKEYKINDS];  // external: 0x331df20
    static InterpFunction interpFunctions_331e040[NUMKEYKINDS];  // external: 0x331e040
    static InterpFunction interpD1Functions_331e160[NUMKEYKINDS];  // external: 0x331e160
    static InterpFunction interpD2Functions_331e280[NUMKEYKINDS];  // external: 0x331e280
    static EqualFunction equalFunctions_331e3a0[NUMKEYKINDS];  // external: 0x331e3a0
    static CopyFunction copyFunctions_331e4c0[NUMKEYKINDS];  // external: 0x331e4c0
    static ArrayFunction arrayFunctions_331e5e0[NUMKEYKINDS];  // external: 0x331e5e0
    static DeleteFunction deleteFunctions_331e700[NUMKEYKINDS];  // external: 0x331e700
    static InsertFunction insertFunctions_331e820[NUMKEYKINDS];  // external: 0x331e820
    static SaveFunction saveFunctions_331e940[NUMKEYKINDS];  // external: 0x331e940
    static FillDerivedValsFunction fillDerivedValsFunctions_331ea60[NUMKEYKINDS];  // external: 0x331ea60
    static unsigned char keySizes_331eb80[NUMKEYKINDS];  // external: 0x331eb80
};
