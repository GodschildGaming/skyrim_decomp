// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// UnionVolume_f3d9d0::Copy, UnionVolume_f3d9d0, Volume_f3d9d0, VolumeArray_f3d9d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// children, data, capacity, count, used, SetSize, SetAt, RemoveAllChildren, Type, Create, Copy, unk00, unk08, unk10, unk18, unk20, unk28, unk38, a_source, a_index, a_volume, source, child, clone, i: GUESS(low); replaces the child volumes by copies of those of another union
#pragma once

#include <cstdint>

// A bounding volume; only the slots used here are named.
struct Volume_f3d9d0
{
    virtual void Unk00();                          // 00
    virtual void Unk08();                          // 01
    virtual void Unk10();                          // 02
    virtual std::int32_t Type() const;             // 03
    virtual void Unk20();                          // 04
    virtual void Unk28();                          // 05
    virtual Volume_f3d9d0* Create() const;         // 06
    virtual void Unk38();                          // 07
    virtual void Copy(Volume_f3d9d0* a_source);    // 08
};

// The counted array of children.
struct VolumeArray_f3d9d0
{
    virtual void Unk00();  // 00

    void SetSize(std::uint32_t a_capacity);  // callee at 0xf3e360

    // Stores a child in a slot.
    void SetAt(std::uint32_t a_index, Volume_f3d9d0* a_volume)
    {
        if (a_index >= count) {
            count = static_cast<std::uint16_t>(a_index + 1);
            ++used;
        } else if (!data[a_index]) {
            ++used;
        }
        data[a_index] = a_volume;
    }

    Volume_f3d9d0** data;      // 08
    std::uint16_t   capacity;  // 10
    std::uint16_t   count;     // 12
    std::uint16_t   used;      // 14
};

// A volume made of other volumes.
struct UnionVolume_f3d9d0 : Volume_f3d9d0
{
    void Copy(Volume_f3d9d0* a_source) override;
    void RemoveAllChildren();  // callee at 0xf3d7b0

    VolumeArray_f3d9d0 children;  // 08
};
