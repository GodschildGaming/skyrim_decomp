// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Object147bfd0, Free147bfd0, Capture147bfd0, Invoke147bfd0, object: GUESS(low) STANDIN
#pragma once

struct Object147bfd0;

void Free147bfd0(Object147bfd0* a_object);

struct Capture147bfd0
{
    Object147bfd0** object;  // 00

    void Invoke147bfd0() const;
};
