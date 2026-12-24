// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Load453950: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after BGSPackageDataPointerTemplate::LoadPackage
// Stream453950, Owner453950, Base453950, Obj453950, unk08: GUESS(low) STANDIN
#pragma once

struct Stream453950;

class Owner453950
{
public:
    virtual ~Owner453950();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C(Stream453950* a_stream);
};

class Base453950
{
public:
    virtual void Load453950(Stream453950* a_stream);

    void* unk08;  // 08
};

class Obj453950 : public Owner453950, public Base453950
{
public:
    void Load453950(Stream453950* a_stream) override;
};
