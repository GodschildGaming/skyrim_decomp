// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1409080 FlaggedValue_1409080<1>::Clone
// CI hash: 0x1409080 ?Clone@?$FlaggedValue_1409080@$00@@QEBAPEAVValueBase_1409080@@XZ
// 0x14090c0 FlaggedValue_1409080<2>::Clone
// CI hash: 0x14090c0 ?Clone@?$FlaggedValue_1409080@$01@@QEBAPEAVValueBase_1409080@@XZ
// 0x1409ea0 FlaggedValue_1409080<1>::CloneOwned
// CI hash: 0x1409ea0 ?CloneOwned@?$FlaggedValue_1409080@$00@@QEBA?AVClonedValue_1409080@@XZ
// 0x140b560 FlaggedValue_1409080<2>::CloneOwned
// CI hash: 0x140b560 ?CloneOwned@?$FlaggedValue_1409080@$01@@QEBA?AVClonedValue_1409080@@XZ
// Adapted bodies: none.
#include "CodeValue_1409080.h"

// Holds an object in memory from the shared allocator pair until somebody takes it over.
class HeapHolder_1409080
{
public:
    // Takes over the object.
    explicit HeapHolder_1409080(void* a_object) : object(a_object) {}

    // Frees the memory if nobody took the object.
    ~HeapHolder_1409080()
    {
        if (object && g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(object);
        }
    }

    // Gives the object away.
    void* Take()
    {
        void* const taken = object;
        object = nullptr;
        return taken;
    }

private:
    void* object;  // 00
};

// Returns a copy of this value.
template <int Use>
ValueBase_1409080* FlaggedValue_1409080<Use>::Clone() const
{
    return new (g_allocator3356368.acquire(sizeof(FlaggedValue_1409080))) FlaggedValue_1409080(*this);
}

// Returns a copy of this value that knows how to take itself apart.
template <int Use>
ClonedValue_1409080 FlaggedValue_1409080<Use>::CloneOwned() const
{
    HeapHolder_1409080 copy(new (g_allocator3356368.acquire(sizeof(FlaggedValue_1409080))) FlaggedValue_1409080(*this));
    return ClonedValue_1409080(copy.Take(), DestroyFlagged_1409080);
}

template ValueBase_1409080*  FlaggedValue_1409080<1>::Clone() const;
template ValueBase_1409080*  FlaggedValue_1409080<2>::Clone() const;
template ClonedValue_1409080 FlaggedValue_1409080<1>::CloneOwned() const;
template ClonedValue_1409080 FlaggedValue_1409080<2>::CloneOwned() const;
