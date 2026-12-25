// Source exposure: mixed (the executable's run-time type information, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EntryDB_ecd4c0: GUESS(low) STANDIN; some class over BSResource::IEntryDB, whose own virtual table the function never stores
// BSResource::IEntryDB: from IEntryDB_ecddb0.h, labelled there
#pragma once

#include "IEntryDB_ecddb0.h"

// A class derived from IEntryDB with nothing of its own to destroy.
class EntryDB_ecd4c0 : public BSResource::IEntryDB
{
public:
    ~EntryDB_ecd4c0() override;  // compared: 0xecd4c0
};
