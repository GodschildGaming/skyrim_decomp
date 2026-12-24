// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Visitor14d86c0, Host14d86c0, Visit14d86c0, Collect14d86c0, target: GUESS(low) STANDIN
#pragma once

// Only the destructor of its virtual methods is known.
class Visitor14d86c0
{
public:
    // Keeps the target for the visit.
    explicit Visitor14d86c0(void* a_target) :
        target(a_target)
    {
    }

    // Owns nothing.
    virtual ~Visitor14d86c0() {}

    void* target;  // 08
};

struct Host14d86c0
{
    void Visit14d86c0(Visitor14d86c0& a_visitor);
    void Collect14d86c0(void* a_target);
};
