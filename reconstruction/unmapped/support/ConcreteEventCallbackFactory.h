// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through IEventCallbackFactory2fea70.h; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations; sibling role hints through the merged bscore/EventFactoryNameLinkStorageLayout.h).
// Code origin: original reconstruction from the pinned image listing; the base class is that of the merged IEventCallbackFactory2fea70.h, and the two members agree with the merged bscore/EventFactoryNameLinkStorageLayout.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteEventCallbackFactory, REFREventCallbacks: EXE_RTTI
// CallbackName_1f560, name, next, a_name, a_next: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "IEventCallbackFactory2fea70.h"

#include <cstddef>

extern "C" __declspec(dllimport) int __cdecl strncpy_s(char* a_dest, std::size_t a_destSize, const char* a_src, std::size_t a_count);

// A pooled name that reads as plain text. The merged BSFixedString has no conversion to text.
class CallbackName_1f560 : public BSFixedString
{
public:
    explicit CallbackName_1f560(const char* a_string) : BSFixedString(a_string) {}

    operator const char*() const { return value; }
};

namespace REFREventCallbacks
{
// Makes callbacks of one class. The factories form one list, and each is known by its name.
template <class Callback>
class ConcreteEventCallbackFactory : public IEventCallbackFactory2fea70
{
public:
    // Keeps a copy of the name and enters the factory in the list.
    explicit ConcreteEventCallbackFactory(const char* a_name)
    {
        next = nullptr;
        strncpy_s(name, sizeof(name), a_name, sizeof(name) - 1);
        RegisterFactory(this);
    }

    ~ConcreteEventCallbackFactory() override;  // external
    void Slot01() override;
    const char* GetName() const override;
    IEventCallbackFactory2fea70* GetNext() const override;
    void SetNext(IEventCallbackFactory2fea70* a_next) override;

    char name[0x50];                    // 08
    IEventCallbackFactory2fea70* next;  // 58
};
}  // namespace REFREventCallbacks
