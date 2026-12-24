// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Constraintb64290: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpConstraintInstance
// Flagb64290, IsSetb64290, Enableb64290, Disableb64290, SetEnabledb64290, value: GUESS(low) STANDIN
#pragma once

struct Flagb64290
{
    // Reports whether the flag is set.
    bool IsSetb64290() const { return value != 0; }

    char value;  // 00
};

struct Constraintb64290
{
    void Enableb64290();
    void Disableb64290();
    void SetEnabledb64290(Flagb64290 a_enabled);
};
