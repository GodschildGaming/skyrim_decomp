// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MakeAnimationPath549180, Path549180, Path549180::Append3bacf0, SplitPathec10e0, a_file, a_path, a_folder, a_text, folder, g_animationSuffix549180: GUESS(low) STANDIN
// buffer, unk104, text, length, capacity: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A path with room for its characters inside the object.
struct Path549180
{
    Path549180() : text(nullptr), length(0), capacity(0) {}

    // The room goes away with the object, so only the pointer to it is cleared.
    ~Path549180()
    {
        if (text) {
            text = nullptr;
        }
    }

    // noexcept: the caller's exception data has no change of state after this call, and the callee has no exception data.
    void Append3bacf0(const char* a_text) noexcept;  // callee at 0x3bacf0

    char          buffer[0x104];  // 000
    std::uint32_t unk104;         // 104
    char*         text;           // 108
    std::uint16_t length;         // 110
    std::uint16_t capacity;       // 112
};
static_assert(offsetof(Path549180, text) == 0x108, "text offset");
static_assert(sizeof(Path549180) == 0x118, "Path549180 size");

extern const char g_animationSuffix549180[];  // data at 0x17f40f4, the ending of animation files

// Splits a file name into the path without its extension and the folder; false when it is not possible.
bool SplitPathec10e0(const char* a_file, Path549180& a_path, Path549180& a_folder);  // callee at 0xec10e0

// Turns a file name into the path of the animation file of that name.
bool MakeAnimationPath549180(const char* a_file, Path549180& a_path);
