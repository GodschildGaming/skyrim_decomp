// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESModelDB::TESQueuedHandles, AnimationSystemUtils::TESModelAndAnimationHandles, QueuedModel: EXE_RTTI STANDIN; partial views; which class derived from TESQueuedHandles each of the last two destructors belongs to is a guess
#pragma once

#include "../bsshader/QueuedHandles_fc9870.h"

namespace TESModelDB
{
    // The models one queued load brings in.
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    public:
        ~TESQueuedHandles() override;  // compared: 0x1520f0
    };
}

namespace AnimationSystemUtils
{
    // The same, with the animations of the models. Its own members are left out.
    class TESModelAndAnimationHandles : public TESModelDB::TESQueuedHandles
    {
    public:
        ~TESModelAndAnimationHandles() override;  // compared: 0x152130
    };
}

// A model that is loaded in the background. Its own members are left out.
class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    ~QueuedModel() override;  // compared: 0x19b5c0
};
