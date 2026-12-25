// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG bodies as credited below).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISharedPicture, Release, references, UIPictureRef, picture: GUESS(low)
// Adapted bodies: UIPictureRef::~UIPictureRef and UISharedPicture::Release, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A picture that several elements share. Only the slot that destroys it and its count are known.
class UISharedPicture
{
public:
    virtual ~UISharedPicture();  // 00

    // Gives one reference back; the last one destroys the picture.
    void Release()
    {
        // The count is shared between threads, so one is taken off in one step.
        if (_InterlockedExchangeAdd(&references, -1) == 1) {
            delete this;
        }
    }

    // volatile: the exchange that counts takes a pointer to a volatile number.
    volatile long references;  // 08
};
static_assert(offsetof(UISharedPicture, references) == 0x08, "UISharedPicture::references");

// Holds one reference to a shared picture; the last holder destroys it.
class UIPictureRef
{
public:
    ~UIPictureRef() { Release(); }

    void Release()
    {
        if (picture) {
            picture->Release();
        }
    }

    UISharedPicture* picture;  // 00
};
