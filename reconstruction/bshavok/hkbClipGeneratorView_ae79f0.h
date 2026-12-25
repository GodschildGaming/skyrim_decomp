// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGeneratorView, hkbNodeView, hkbBindableView: EXE_RTTI; partial views of hkbClipGenerator, hkbNode and hkbBindable. The merged hkbNode.h has no inline destructor, so hkbClipGenerator_ae8780.h, which builds on it, cannot express these functions; the hkbGenerator base is not modelled
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, unk74, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime, pingPongBackward: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaAnimationView, hkaAnimationBindingView, hkaAnimationControlView, duration, animation, weight: CRASHLOGGER_PDB(59818@2026.10.24); partial views of hkaAnimation, hkaAnimationBinding and hkaDefaultAnimationControl
// hkStringPtrView, hkRefPtrView, hkClipArrayView, Set, SetSize, GetCapacity, Reset, kCapacityMask, kNotOwned: GUESS(low); the merged hkStringPtr, hkRefPtr and hkArray have no destructor or assignment
// AnimationData, Echo, unk00, unk08, unk10, unk18, unk40, a_text, a_other, a_size, a_error, a_context, hkbContext: GUESS(low)
// IsValid, Deactivate, ClearIgnoreStartTime, SetAnimationBinding: GUESS(low); named for what the bodies do, the CrashLogger PDB names of these functions are placeholders
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkQsTransform.h"
#include "hkReferencedObject_aa26b0.h"

class hkbContext;

// A string that owns its text.
class hkStringPtrView
{
public:
    ~hkStringPtrView();                        // callee at 0xaa77d0
    hkStringPtrView* Set(const char* a_text);  // callee at 0xaa77f0

    char* _data;  // 00
};
static_assert(sizeof(hkStringPtrView) == 0x8, "hkStringPtrView size");

// A pointer that holds a reference on its object.
template <class T>
class hkRefPtrView
{
public:
    ~hkRefPtrView()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    // The new object gets its reference before the old one loses its own.
    void operator=(const hkRefPtrView& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_other._ptr;
    }

    // Drops the object and its reference.
    void Reset()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

// An array whose storage comes from the global container heap.
template <class T>
struct hkClipArrayView : public hkArray<T>
{
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    ~hkClipArrayView()
    {
        this->_size = 0;
        if ((this->_capacityAndFlags & kNotOwned) == 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, GetCapacity() * static_cast<std::int32_t>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = kNotOwned;
    }

    std::int32_t GetCapacity() const { return this->_capacityAndFlags & kCapacityMask; }

    // Sets the size, growing to at least twice the old capacity when there is no room.
    void SetSize(std::int32_t a_size)
    {
        const std::int32_t capacity = GetCapacity();
        if (capacity < a_size) {
            const std::int32_t doubled = 2 * capacity;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_size < doubled ? doubled : a_size, sizeof(T));
        }
        this->_size = a_size;
    }
};

struct hkaAnimationView
{
    std::uint8_t unk00[0x14];  // 00
    float        duration;     // 14
};

struct hkaAnimationBindingView
{
    std::uint8_t      unk00[0x18];  // 00
    hkaAnimationView* animation;    // 18
};

class hkaAnimationControlView : public hkReferencedObject
{
public:
    void SetAnimationBinding(hkaAnimationBindingView* a_binding);  // callee at 0xbfd590

    float                    localTime;    // 10
    float                    weight;       // 14
    std::uint8_t             unk18[0x20];  // 18
    hkaAnimationBindingView* binding;      // 38
};
static_assert(offsetof(hkaAnimationControlView, localTime) == 0x10, "localTime offset");
static_assert(offsetof(hkaAnimationControlView, binding) == 0x38, "binding offset");

class hkbBindableView : public hkReferencedObject
{
public:
    ~hkbBindableView() override;  // callee at 0xad1a70

    void*                  variableBindingSet;  // 10
    hkClipArrayView<void*> cachedBindables;     // 18
    bool                   areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindableView) == 0x30, "hkbBindableView size");

class hkbNodeView : public hkbBindableView
{
public:
    ~hkbNodeView() override = default;

    std::uint64_t   userData;    // 30
    hkStringPtrView name;        // 38
    std::int16_t    id;          // 40, -1 means no id
    std::uint8_t    cloneState;  // 42
};
static_assert(sizeof(hkbNodeView) == 0x48, "hkbNodeView size");

class hkbClipGeneratorView : public hkbNodeView
{
public:
    // guess: one animation of a clip, for the sampling job; only its size is known
    struct AnimationData
    {
        std::uint64_t unk00[0x1C];  // 00
    };
    static_assert(sizeof(AnimationData) == 0xE0, "AnimationData size");

    // One trail of a clip that is faded out; only its size is known.
    struct Echo
    {
        hkVector4 unk00;  // 00
    };
    static_assert(sizeof(Echo) == 0x10, "Echo size");

    ~hkbClipGeneratorView() override;  // compared: 0xae79f0

    // Virtual functions of the class, by slot; the slots themselves are not modelled.
    void Deactivate(const hkbContext& a_context);  // compared: 0xae85b0, slot 07
    bool IsValid(hkStringPtrView& a_error) const;  // compared: 0xae86e0, slot 0A

    void ClearIgnoreStartTime();  // callee at 0xaeb5b0

    hkStringPtrView                       animationName;                       // 48
    hkRefPtrView<hkReferencedObject>      triggers;                            // 50
    float                                 cropStartAmountLocalTime;            // 58
    float                                 cropEndAmountLocalTime;              // 5C
    float                                 startTime;                           // 60
    float                                 playbackSpeed;                       // 64
    float                                 enforcedDuration;                    // 68
    float                                 userControlledTimeFraction;          // 6C
    std::int16_t                          animationBindingIndex;               // 70, -1 means none
    std::uint8_t                          mode;                                // 72
    std::uint8_t                          flags;                               // 73
    std::uint32_t                         unk74;                               // 74
    hkClipArrayView<AnimationData>        animDatas;                           // 78
    hkRefPtrView<hkaAnimationControlView> animationControl;                    // 88
    hkRefPtrView<hkReferencedObject>      originalTriggers;                    // 90
    hkReferencedObject*                   mapperData;                          // 98
    hkaAnimationBindingView*              binding;                             // A0
    hkReferencedObject*                   mirroredAnimation;                   // A8
    hkQsTransform                         extractedMotion;                     // B0
    hkClipArrayView<Echo>                 echos;                               // E0
    float                                 localTime;                           // F0
    float                                 time;                                // F4
    float                                 previousUserControlledTimeFraction;  // F8
    std::int32_t                          bufferSize;                          // FC
    std::int32_t                          echoBufferSize;                      // 100
    bool                                  atEnd;                               // 104
    bool                                  ignoreStartTime;                     // 105
    bool                                  pingPongBackward;                    // 106
};
static_assert(offsetof(hkbClipGeneratorView, animDatas) == 0x78, "animDatas offset");
static_assert(offsetof(hkbClipGeneratorView, extractedMotion) == 0xB0, "extractedMotion offset");
static_assert(offsetof(hkbClipGeneratorView, echos) == 0xE0, "echos offset");
static_assert(offsetof(hkbClipGeneratorView, atEnd) == 0x104, "atEnd offset");
static_assert(sizeof(hkbClipGeneratorView) == 0x110, "hkbClipGeneratorView size");
