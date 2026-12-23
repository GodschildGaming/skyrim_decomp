// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; community declarations and CrashLogger PDB names, through the included headers).
// Code origin: written from the pinned image listing; class and function names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StoryEventArguments, its converter classes, BSScript::IFunctionArguments: EXE_RTTI
// ConvertVariable, BGSStoryEvent::QForm, BGSStoryEvent::QLocation, BSScrapArray::SetSize, Internal::CreateVarFromValue, StoryEventArguments::operator(): SYMBOLS(tesv-2013-map)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the size change and the element access
// BGSStoryEvent: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// BGSStoryEvent_9d2c90, StoryEventArguments::converter1 to converter6, storyEvent, vm, count, index, kScriptMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../bscore/BSTArray_5adaf0.h"
#include "../bscore/MemoryContextScope.h"
#include "../skyrim_shared/quest/BGSStoryEvent_532760.h"
#include "BGSLocation_9d1ed0.h"

class TESForm;

// A scratch array whose size can change. The merged BSTArray has neither the size change nor the element access.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    bool SetSize(std::uint32_t a_size);  // callee at 0x9d5630 for script values, declared only

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }
};

// The merged BGSStoryEvent declares no functions; these two read one of the event's values.
// The merged units at 0x532a10 and 0x532a20 give the bare value under placeholder names.
class BGSStoryEvent_9d2c90 : public BGSStoryEvent
{
public:
    TESForm*     QForm(std::uint32_t a_index) const;      // callee at 0x532a10, declared only
    BGSLocation* QLocation(std::uint32_t a_index) const;  // callee at 0x532a20, declared only
};

namespace BSScript
{
    namespace Internal
    {
        // Packs a form into a script value. The image has this copy beside the one of BSScript::PackObject at 0x9e9ba0.
        template <class T>
        Variable CreateVarFromValue(const T* a_value, IVirtualMachine& a_vm);  // callee at 0x9d2180 for TESForm, declared only
    }

    // Fills in the arguments of a script call. The merged declarations of it either leave out the call operator or
    // stand beside other declarations of the script machine.
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();                                          // 00
        virtual bool operator()(BSScrapArray<Variable>& a_arguments) const = 0;  // 01
    };
}

// In the image these classes sit in an unnamed namespace inside this one.
// The merged units at 0x9d5420, 0x9d54a0 and 0x9d5630 each declare a script value type of their own under one name, so
// their headers cannot be used together; those functions are declared here with the names of the 2013 map.
namespace SkyrimScript
{
    // The memory context that script values are made in.
    constexpr std::uint32_t kScriptMemoryContext = 0x14;

    // Stands for an argument the event does not have.
    class EmptyStoryEventArgConverter
    {
    public:
        // Callee at 0x9d5420, declared only.
        void ConvertVariable(const BGSStoryEvent_9d2c90& a_event, BSScript::IVirtualMachine& a_vm, BSScript::Variable& a_result) const;
    };

    // Turns a reference of the event into a script value.
    class RefStoryEventArgConverter
    {
    public:
        // Callee at 0x9d54a0, declared only.
        void ConvertVariable(const BGSStoryEvent_9d2c90& a_event, BSScript::IVirtualMachine& a_vm, BSScript::Variable& a_result) const;

        std::uint32_t index;  // 00
    };

    // Turns a location of the event into a script value.
    class LocationStoryEventArgConverter
    {
    public:
        void ConvertVariable(const BGSStoryEvent_9d2c90& a_event, BSScript::IVirtualMachine& a_vm, BSScript::Variable& a_result) const
        {
            BGSLocation* location = a_event.QLocation(index);
            BSScript::Variable value = BSScript::PackObject(location, a_vm);
            a_result = value;
        }

        std::uint32_t index;  // 00
    };

    // Turns a form of the event into a script value.
    class FormStoryEventArgConverter
    {
    public:
        void ConvertVariable(const BGSStoryEvent_9d2c90& a_event, BSScript::IVirtualMachine& a_vm, BSScript::Variable& a_result) const
        {
            const TESForm* form = a_event.QForm(index);
            BSScript::Variable value = BSScript::Internal::CreateVarFromValue(form, a_vm);
            a_result = value;
        }

        std::uint32_t index;  // 00
    };

    // The arguments of the script event that a story event raises: one converter for each of up to six arguments.
    template <class C1, class C2, class C3, class C4, class C5, class C6>
    class StoryEventArguments : public BSScript::IFunctionArguments
    {
    public:
        // Makes room for the arguments and converts each one that is in use; the first always is.
        bool operator()(BSScrapArray<BSScript::Variable>& a_arguments) const override
        {
            MemoryContextScope context(kScriptMemoryContext);
            a_arguments.SetSize(count);
            converter1.ConvertVariable(*storyEvent, *vm, a_arguments[0]);
            if (count > 1) {
                converter2.ConvertVariable(*storyEvent, *vm, a_arguments[1]);
            }
            if (count > 2) {
                converter3.ConvertVariable(*storyEvent, *vm, a_arguments[2]);
            }
            if (count > 3) {
                converter4.ConvertVariable(*storyEvent, *vm, a_arguments[3]);
            }
            if (count > 4) {
                converter5.ConvertVariable(*storyEvent, *vm, a_arguments[4]);
            }
            if (count > 5) {
                converter6.ConvertVariable(*storyEvent, *vm, a_arguments[5]);
            }
            return true;
        }

        C1                          converter1;  // 08
        C2                          converter2;  // 0C
        C3                          converter3;
        C4                          converter4;
        C5                          converter5;
        C6                          converter6;
        const BGSStoryEvent_9d2c90* storyEvent;  // 18
        BSScript::IVirtualMachine*  vm;          // 20
        std::uint32_t               count;       // 28
    };

    using StoryEventArguments_9d2c90 = StoryEventArguments<
        FormStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter,
        EmptyStoryEventArgConverter>;
    static_assert(sizeof(StoryEventArguments_9d2c90) == 0x30, "StoryEventArguments_9d2c90 size");
}
