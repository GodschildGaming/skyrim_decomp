// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedObjectInitialLoad_51b460: STANDIN GUESS(low); BGSQueuedObjectInitialLoad with the member function compared here, the third entry of its table
// Entry509980, Function509980: declared in unmapped/support/FreeFunction_509980.h
// Slot1, Commit, owner, unk10, task: GUESS(low) STANDIN
// QueuedModel51b460, unk10, unk18, unk20, data, Function505710, a_data: GUESS(low) STANDIN
// ModelTask51b460, held, a_other, incoming, previous: GUESS(low) STANDIN
// QueuedObjectOwner51b460, unk00, unk08, model, unk18, parent, flags, kUnk20, kUnk40, kUnk80, kUnk100, IsUnk20, SetUnk80, SetUnk40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_509980.h"

// A queued model; what its data is made of is not known.
class QueuedModel51b460 : public Entry509980
{
public:
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void*         data;   // 28
};
static_assert(offsetof(QueuedModel51b460, data) == 0x28, "data offset");

void Function505710(void* a_data);  // callee at 0x505710

// Holds one reference to a queued model.
class ModelTask51b460
{
public:
    // Takes the model over from a_other and lets go of the one held before.
    ModelTask51b460& operator=(ModelTask51b460&& a_other)
    {
        QueuedModel51b460* const incoming = a_other.held;
        if (incoming != held) {
            QueuedModel51b460* const previous = held;
            a_other.held = nullptr;
            held = incoming;
            Function509980(previous);
        }
        return *this;
    }

    QueuedModel51b460* operator->() const { return held; }

private:
    QueuedModel51b460* held;  // 00
};

// The object that the task gives its model to; presumably a block of the distant terrain.
struct QueuedObjectOwner51b460
{
    enum : std::uint32_t
    {
        kUnk20 = 0x20,
        kUnk40 = 0x40,
        kUnk80 = 0x80,
        kUnk100 = 0x100
    };

    // Whether kUnk20 is set.
    bool IsUnk20() const { return (flags & kUnk20) != 0; }

    // Leaves kUnk80 as the only one of the four flags; the task sets it on the block that gets its model.
    void SetUnk80()
    {
        flags &= ~(kUnk20 | kUnk40 | kUnk100);
        flags |= kUnk80;
    }

    // Leaves kUnk40 as the only one of the four flags; the task sets it on the blocks above.
    void SetUnk40()
    {
        flags &= ~(kUnk20 | kUnk80 | kUnk100);
        flags |= kUnk40;
    }

    std::uint64_t            unk00;      // 00
    std::uint64_t            unk08;      // 08
    ModelTask51b460          model;      // 10
    std::uint64_t            unk18[4];   // 18
    QueuedObjectOwner51b460* parent;     // 38
    std::uint32_t            flags;      // 40
};
static_assert(offsetof(QueuedObjectOwner51b460, flags) == 0x40, "flags offset");

class BGSQueuedObjectInitialLoad_51b460
{
public:
    virtual ~BGSQueuedObjectInitialLoad_51b460();  // 00
    virtual bool Slot1() const;                    // 01
    virtual void Commit();                         // 02

private:
    QueuedObjectOwner51b460* owner;  // 08
    std::uint64_t            unk10;  // 10
    ModelTask51b460          task;   // 18
};
static_assert(sizeof(BGSQueuedObjectInitialLoad_51b460) == 0x20, "BGSQueuedObjectInitialLoad size");
