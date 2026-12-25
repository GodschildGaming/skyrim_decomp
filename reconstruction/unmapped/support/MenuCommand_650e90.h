// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuCommand_650e90, Run, Visitor_650e90, VisitorBase_650e90, Visit, VisitActors_7881b0, a_lists, g_processLists219e570, a_visitor: GUESS(low) STANDIN; a function that shows a visitor to the actors the game is working on
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

// No data members: partial view of VisitorBase_650e90.
class VisitorBase_650e90
{
public:
    ~VisitorBase_650e90();  // callee at 0x77a070

    virtual void Visit();  // 00
};

// No data members: partial view of Visitor_650e90.
class Visitor_650e90 : public VisitorBase_650e90
{
public:
    // Has nothing to set up.
    Visitor_650e90() {}
    // Has nothing of its own to release.
    ~Visitor_650e90() {}

    void Visit() override;  // 00
};

class ProcessLists;

// A method of ProcessLists, seen here as a function that takes the lists first.
void VisitActors_7881b0(ProcessLists* a_lists, VisitorBase_650e90* a_visitor);  // callee at 0x7881b0

extern ProcessLists* g_processLists219e570;  // address 0x219e570

// No data members: partial view of MenuCommand_650e90.
template <int Use>
class MenuCommand_650e90
{
public:
    static int Run(void*, void*, void*);
};
