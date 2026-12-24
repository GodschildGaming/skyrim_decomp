// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FlipCollectorcc3a10, Collectorcc3a10, Bodycc3a10, AddPaircc3a10: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpSymmetricAgentFlipBodyCollector::addCdBodyPair
// done, collector: GUESS(low) STANDIN
#pragma once

struct Bodycc3a10;

class Collectorcc3a10
{
public:
    virtual ~Collectorcc3a10();
    virtual void AddPaircc3a10(const Bodycc3a10& a_first, const Bodycc3a10& a_second);

    bool done;  // 08
};

class FlipCollectorcc3a10 : public Collectorcc3a10
{
public:
    void AddPaircc3a10(const Bodycc3a10& a_first, const Bodycc3a10& a_second) override;

    Collectorcc3a10* collector;  // 10
};
