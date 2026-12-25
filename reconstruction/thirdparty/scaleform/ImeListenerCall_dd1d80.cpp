// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations, see the header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd1d80 ImeListenerCall::Tell
// CI hash: 0xdd1d80 ?Tell@?$ImeListenerCall@$0BB@$1?kImeEvent1a388f8@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// 0xdd2150 ImeListenerCall::Tell
// CI hash: 0xdd2150 ?Tell@?$ImeListenerCall@$0BG@$1?kImeEvent1a38988@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// 0xdd2390 ImeListenerCall::Tell
// CI hash: 0xdd2390 ?Tell@?$ImeListenerCall@$0BK@$1?kImeEvent1a38958@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// 0xdd25d0 ImeListenerCall::Tell
// CI hash: 0xdd25d0 ?Tell@?$ImeListenerCall@$0N@$1?kImeEvent1a38978@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// 0xdd2810 ImeListenerCall::Tell
// CI hash: 0xdd2810 ?Tell@?$ImeListenerCall@$0BD@$1?kImeEvent1a38940@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// 0xdd2a50 ImeListenerCall::Tell
// CI hash: 0xdd2a50 ?Tell@?$ImeListenerCall@$0BI@$1?kImeEvent1a38928@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// 0xdd2c90 ImeListenerCall::Tell
// CI hash: 0xdd2c90 ?Tell@?$ImeListenerCall@$0BB@$1?kImeEvent1a38910@@3QBDB@@SAXPEAVGASEnvironment@@AEBUGASString@@@Z
// Adapted bodies: none.
#include "ImeListenerCall_dd1d80.h"

// Calls the event function on the listeners of one object, if there is one. The one argument is the given text, or null
// when the text is empty.
template <std::size_t Size, const char (&EventName)[Size]>
inline void ImeListenerCall<Size, EventName>::Broadcast(GASEnvironment* a_environment, GASObjectInterface* a_broadcaster, const GASString& a_text)
{
    if (!a_broadcaster) {
        return;
    }
    if (a_text.node->size != 0) {
        a_environment->valueStack.Push(GASValue(a_text));
    } else {
        a_environment->valueStack.PushNull();
    }
    GASAsBroadcaster::BroadcastMessage(a_environment, a_broadcaster, a_environment->stringContext.globalContext->stringManager->Intern(EventName), 1,
        a_environment->valueStack.TopIndex());
    a_environment->valueStack.Pop();
}

// Finds System.IME through the global object and calls the event function on its listeners.
template <std::size_t Size, const char (&EventName)[Size]>
void ImeListenerCall<Size, EventName>::Tell(GASEnvironment* a_environment, const GASString& a_text)
{
    GASStringContext* const context = &a_environment->stringContext;
    GASValue imeValue;
    GASValue systemValue;
    const GASString systemName = context->globalContext->stringManager->Intern(kSystemName1a291f4);
    if (!context->globalContext->globalObject->ReadMember0B(context, systemName, &systemValue)) {
        return;
    }
    GASObject* const system = systemValue.ObjectFromd0e3b0(a_environment);
    if (!system->ReadMember0B(context, context->globalContext->builtins[GASGlobalContext::kImeName], &imeValue)) {
        return;
    }
    GASObject* const ime = imeValue.ObjectFromd0e3b0(a_environment);
    if (ime) {
        Broadcast(a_environment, ime, a_text);
    }
}

template class ImeListenerCall<17, kImeEvent1a388f8>;
template class ImeListenerCall<22, kImeEvent1a38988>;
template class ImeListenerCall<26, kImeEvent1a38958>;
template class ImeListenerCall<13, kImeEvent1a38978>;
template class ImeListenerCall<19, kImeEvent1a38940>;
template class ImeListenerCall<24, kImeEvent1a38928>;
template class ImeListenerCall<17, kImeEvent1a38910>;
