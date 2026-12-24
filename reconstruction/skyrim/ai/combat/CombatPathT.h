// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_8_o2.cpp:945 resembles CombatPathingRequestGeneric::LoadGame (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathingStreamWrite, PathingStreamSaveGame, BSPathingStreamRead, PathingStreamLoadGame, CombatPathingRequestGeneric, CombatPath, CombatPathRequest, CombatPathRequestGeneric, CombatPathDestination, CombatPathDestinationNone, CombatPathDestinationLocation, CombatPathDestinationRef, CombatPathT, CombatPathBuilderT: EXE_RTTI
// CombatPathBuilderStandard, CombatPathBuilderOpen: EXE_RTTI
// state: CRASHLOGGER_PDB(59818@2026.10.24)
// Write, buffer, Read, CopyTo, InitSearch, SaveGame, LoadGame, goal, search, ready, CreateRequest, CopyRequest, Function8d8fd0, SaveRequest: GUESS(low)
// LoadRequest, request, pathingRequest, Request, Base, GetObjectType, CreateSearch, Slot*, unk*: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT.h"

// Writes pathing objects.
class BSPathingStreamWrite
{
public:
    virtual void Slot00();                                                     // 00
    virtual void Slot01();                                                     // 01
    virtual void Slot02();                                                     // 02
    virtual void Slot03();                                                     // 03
    virtual void Slot04();                                                     // 04
    virtual void Slot05();                                                     // 05
    virtual void Slot06();                                                     // 06
    virtual void Slot07();                                                     // 07
    virtual void Slot08();                                                     // 08
    virtual void Slot09();                                                     // 09
    virtual void Slot10();                                                     // 10
    virtual void Slot11();                                                     // 11
    virtual void Write(const BSTSmartPointer<BSPathingRequest>& a_request);  // 12
};

// Writes pathing objects to a save game.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x7ac290
    ~PathingStreamSaveGame();                            // callee at 0x7ac2b0

    BGSSaveGameBuffer* buffer;  // 08
};

// Reads pathing objects.
class BSPathingStreamRead
{
public:
    virtual void Slot00();                                             // 00
    virtual void Slot01();                                             // 01
    virtual void Slot02();                                             // 02
    virtual void Slot03();                                             // 03
    virtual void Slot04();                                             // 04
    virtual void Slot05();                                             // 05
    virtual void Slot06();                                             // 06
    virtual void Slot07();                                             // 07
    virtual void Slot08();                                             // 08
    virtual void Slot09();                                             // 09
    virtual void Slot10();                                             // 10
    virtual void Slot11();                                             // 11
    virtual void Slot12();                                             // 12
    virtual void Read(BSTSmartPointer<BSPathingRequest>& a_request);  // 13
};

// Reads pathing objects from a save game.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0
    ~PathingStreamLoadGame();                            // callee at 0x7abb00

    BGSLoadGameBuffer* buffer;  // 08
};

// A request whose search has one goal policy and one search policy.
template <class GOALPOLICY, class SEARCHPOLICY>
class CombatPathingRequestGeneric : public CombatPathingRequest
{
public:
    CombatPathingRequestGeneric(const GOALPOLICY& a_goal, const SEARCHPOLICY& a_search) : goal(a_goal), search(a_search) {}

    void CopyTo(BSPathingRequest* a_other) override;
    bool InitSearch(CombatNavmeshSearch* a_search) override;
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;

    GOALPOLICY goal;      // 118
    SEARCHPOLICY search;
};

// Copies the request, policies included, over another one.
template <class GOALPOLICY, class SEARCHPOLICY>
void CombatPathingRequestGeneric<GOALPOLICY, SEARCHPOLICY>::CopyTo(BSPathingRequest* a_other)
{
    CombatPathingRequest::CopyTo(a_other);
    CombatPathingRequestGeneric* other = static_cast<CombatPathingRequestGeneric*>(a_other);
    other->goal = goal;
    other->search = search;
}

// Gives the search the request's policies.
template <class GOALPOLICY, class SEARCHPOLICY>
bool CombatPathingRequestGeneric<GOALPOLICY, SEARCHPOLICY>::InitSearch(CombatNavmeshSearch* a_search)
{
    const bool ready = CombatPathingRequest::InitSearch(a_search);
    if (ready) {
        if (GOALPOLICY* goalPolicy = static_cast<GOALPOLICY*>(a_search->GetGoalPolicy(GOALPOLICY::GetClassType()))) {
            *goalPolicy = goal;
        }
        if (SEARCHPOLICY* searchPolicy = static_cast<SEARCHPOLICY*>(a_search->GetSearchPolicy(SEARCHPOLICY::GetClassType()))) {
            *searchPolicy = search;
        }
    }
    return ready;
}

// Saves the request with its policies.
template <class GOALPOLICY, class SEARCHPOLICY>
void CombatPathingRequestGeneric<GOALPOLICY, SEARCHPOLICY>::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPathingRequest::SaveGame(a_buffer);
    goal.SaveGame(a_buffer);
    search.SaveGame(a_buffer);
}

// Loads the request with its policies.
template <class GOALPOLICY, class SEARCHPOLICY>
void CombatPathingRequestGeneric<GOALPOLICY, SEARCHPOLICY>::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatPathingRequest::LoadGame(a_buffer);
    goal.LoadGame(a_buffer);
    search.LoadGame(a_buffer);
}

// A path a combatant follows.
class CombatPath : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // callee at 0x8d9cf0
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // callee at 0x8d9df0
    virtual void Slot05();                                // 05
    virtual void Slot06();                                // 06
    virtual void Slot07();                                // 07
    virtual void Slot08();                                // 08
    virtual void Slot09();                                // 09
    virtual bool Slot10();                                // 10
    virtual CombatPathingRequest* CreateRequest();        // 11
    virtual CombatPathingRequest* CopyRequest();          // 12

    void Function8d8fd0();  // callee at 0x8d8fd0

    std::uint32_t unk10;       // 10
    std::uint32_t state;       // 14
    std::uint8_t unk18[0x20];  // 18
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        PathingStreamSaveGame stream(a_buffer);
        SaveRequest(stream);
    }

    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        PathingStreamLoadGame stream(a_buffer);
        LoadRequest(stream);
    }

    // Writes the request.
    void SaveRequest(BSPathingStreamWrite& a_stream) { a_stream.Write(pathingRequest); }

    // Reads the request and takes it over.
    void LoadRequest(BSPathingStreamRead& a_stream)
    {
        BSTSmartPointer<BSPathingRequest> request;
        a_stream.Read(request);
        const BSTSmartPointer<T> loaded(static_cast<T*>(request.get()));
        pathingRequest = loaded;
    }

    BSTSmartPointer<T> pathingRequest;  // 00
};

// The request half with the two policies the request is made from.
template <class GOALPOLICY, class SEARCHPOLICY>
class CombatPathRequestGeneric : public CombatPathRequest<CombatPathingRequestGeneric<GOALPOLICY, SEARCHPOLICY>>
{
public:
    using Request = CombatPathingRequestGeneric<GOALPOLICY, SEARCHPOLICY>;
    using Base = CombatPathRequest<Request>;

    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        Base::SaveGame(a_buffer);
        goal.SaveGame(a_buffer);
        search.SaveGame(a_buffer);
    }

    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        Base::LoadGame(a_buffer);
        goal.LoadGame(a_buffer);
        search.LoadGame(a_buffer);
    }

    // Makes a new request from the path's policies.
    CombatPathingRequest* CreateRequest()
    {
        this->pathingRequest = new Request(goal, search);
        return this->pathingRequest.get();
    }

    // Replaces the request with a copy of itself.
    CombatPathingRequest* CopyRequest()
    {
        this->pathingRequest = new Request(*this->pathingRequest.get());
        return this->pathingRequest.get();
    }

    GOALPOLICY goal;      // 08
    SEARCHPOLICY search;
};

// The base of the destination halves.
class CombatPathDestination
{
};

// A path with no destination of its own.
class CombatPathDestinationNone : public CombatPathDestination
{
public:
    // There is no destination to save or load.
    void SaveGame(BGSSaveGameBuffer*) {}
    void LoadGame(BGSLoadGameBuffer*) {}
};

// A path to a location.
class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x8db8f0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8db940

    std::uint64_t unk00;  // 00
};

// A path to a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x8dbf70
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8dbfe0

    std::uint64_t unk00;  // 00
};

// A combat path made of its request and destination halves.
template <class REQUEST, class DESTINATION>
class CombatPathT : public CombatPath, public REQUEST, public DESTINATION
{
public:
    std::uint32_t GetObjectType() override;
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;
    CombatPathingRequest* CreateRequest() override;
    CombatPathingRequest* CopyRequest() override;
};

// Saves every part of the path.
template <class REQUEST, class DESTINATION>
void CombatPathT<REQUEST, DESTINATION>::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPath::SaveGame(a_buffer);
    REQUEST::SaveGame(a_buffer);
    DESTINATION::SaveGame(a_buffer);
}

// Loads every part of the path.
template <class REQUEST, class DESTINATION>
void CombatPathT<REQUEST, DESTINATION>::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatPath::LoadGame(a_buffer);
    REQUEST::LoadGame(a_buffer);
    DESTINATION::LoadGame(a_buffer);
    if (state == 6) {
        Function8d8fd0();
    }
}

// Makes the request from the policies of the path.
template <class REQUEST, class DESTINATION>
CombatPathingRequest* CombatPathT<REQUEST, DESTINATION>::CreateRequest()
{
    return REQUEST::CreateRequest();
}

// Replaces the request of the path with a copy of it.
template <class REQUEST, class DESTINATION>
CombatPathingRequest* CombatPathT<REQUEST, DESTINATION>::CopyRequest()
{
    return REQUEST::CopyRequest();
}

// A builder whose searches have one goal policy and one search policy.
template <class BASE, class GOALPOLICY, class SEARCHPOLICY>
class CombatPathBuilderT : public BASE
{
public:
    CombatNavmeshSearch* CreateSearch() override;
};

// Makes the search for the request of the builder.
template <class BASE, class GOALPOLICY, class SEARCHPOLICY>
CombatNavmeshSearch* CombatPathBuilderT<BASE, GOALPOLICY, SEARCHPOLICY>::CreateSearch()
{
    return new CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>(this, this->request);
}

// One of the two kinds of builder. What sets them apart is not known.
class CombatPathBuilderStandard : public CombatPathBuilder
{
public:
    bool Slot03() override;  // 03, not called here
};

// The other kind of builder. What sets them apart is not known.
class CombatPathBuilderOpen : public CombatPathBuilder
{
public:
    bool Slot03() override;  // 03, not called here
};
