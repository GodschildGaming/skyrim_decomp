// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f5d90, Source_12f5d90, unknown, input, Workspace_12f5d90, storage, cleanup_12f5d90, Result_12f5d90, value, dispose, build_12f5d90, transfer_12f5d90: GUESS(low)
#pragma once

struct Result_12f5d90;

struct Source_12f5d90 {
    void* unknown;
    unsigned char input[1];
    Result_12f5d90 Function12f5d90(void* first, void* last);
};

struct Workspace_12f5d90;
extern "C" void cleanup_12f5d90(Workspace_12f5d90*);

struct Workspace_12f5d90 {
    unsigned char storage[0x6e0];
    explicit Workspace_12f5d90(const void*);
    inline ~Workspace_12f5d90()
    {
        cleanup_12f5d90(this);
    }
};

struct Result_12f5d90 {
    void* value;
    void (*dispose)(void*);

    inline Result_12f5d90(Result_12f5d90&& other)
        : value(other.value), dispose(other.dispose)
    {
        other.value = nullptr;
        other.dispose = nullptr;
    }

    inline ~Result_12f5d90()
    {
        if (dispose)
            dispose(value);
        value = nullptr;
    }
};

inline Result_12f5d90&& transfer_12f5d90(Result_12f5d90&& result)
{
    return static_cast<Result_12f5d90&&>(result);
}

Result_12f5d90 build_12f5d90(Workspace_12f5d90*, void*, void*);
