// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond75df0, Operation_d75df0, reserved0, reserved1, prepare, commit, rollback: GUESS(low)
#pragma once

struct Operation_d75df0 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual bool prepare() = 0;
    virtual void commit() = 0;
    virtual void rollback() = 0;
};

bool Functiond75df0(Operation_d75df0** operations, unsigned count);
