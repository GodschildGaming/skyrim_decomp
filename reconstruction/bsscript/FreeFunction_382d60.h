// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations and the body of FormSortFunc follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14051bb40.cpp:17
// FORM_ENUM_STRING: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormSortFunc, ArrayPartitionRecursive, formString, sortOrder, FormMatchArray::QBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormArray382d60, g_formEnumStrings, unk00, unk14, a_form1, a_form2, a_index, a_array, a_compare, a_lowIndex, a_highIndex: GUESS(low) STANDIN
// _stricmp, a_lhs, a_rhs: GUESS(low); the C runtime import, declared as in the merged unit bscore/BSFixedString_eb1280.h
// BSTArray, TESForm: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray.h"
#include "../skyrim_shared/forms/TESForm.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// One row of the table of form types.
struct FORM_ENUM_STRING
{
    std::uint64_t unk00;       // 00
    const char*   formString;  // 08
    std::uint32_t sortOrder;   // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(FORM_ENUM_STRING) == 0x18, "FORM_ENUM_STRING size");
static_assert(offsetof(FORM_ENUM_STRING, sortOrder) == 0x10, "FORM_ENUM_STRING order offset");

extern const FORM_ENUM_STRING g_formEnumStrings[];  // data at 0x2078210

// Orders forms by type, then by editor ID, then by form ID; a missing form comes first.
struct FormSortFunc
{
    int operator()(const TESForm* a_form1, const TESForm* a_form2) const
    {
        int result = 0;
        if (a_form1) {
            if (a_form2) {
                const std::uint32_t order1 = g_formEnumStrings[static_cast<std::uint8_t>(a_form1->formType)].sortOrder;
                const std::uint32_t order2 = g_formEnumStrings[static_cast<std::uint8_t>(a_form2->formType)].sortOrder;
                if (order1 == order2) {
                    result = _stricmp(a_form1->GetFormEditorID(), a_form2->GetFormEditorID());
                    if (result == 0) {
                        const FormID id1 = a_form1->formID;
                        const FormID id2 = a_form2->formID;
                        if (id1 != id2) {
                            if (id1 > id2) {
                                result = 1;
                            } else {
                                result = -1;
                            }
                        }
                    }
                } else if (order1 > order2) {
                    result = 1;
                } else {
                    result = -1;
                }
            } else {
                result = 1;
            }
        } else if (a_form2) {
            result = -1;
        }
        return result;
    }
};

// A list of forms.
class FormArray382d60 : public BSTArray<TESForm*>
{
public:
    TESForm** QBuffer() { return static_cast<TESForm**>(data); }
    TESForm*& operator[](std::uint32_t a_index) { return QBuffer()[a_index]; }
};

// Splits the range of a quicksort around its first element and returns where that element ends up.
std::uint32_t ArrayPartitionRecursive(FormArray382d60& a_array, const FormSortFunc& a_compare, std::uint32_t a_lowIndex, std::uint32_t a_highIndex);
