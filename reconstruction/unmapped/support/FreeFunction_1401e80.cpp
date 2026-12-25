// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1400fb0 (unmapped/support/FreeFunction_1400fb0)
// SPDX-License-Identifier: CC0-1.0
// 0x1401e80 ParseTransactionState_1401e80
// CI hash: 0x1401e80 ?ParseTransactionState_1401e80@@YA?AUOptionalTransactionState_1401e80@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0x1400fb0 (unmapped/support/FreeFunction_1400fb0.cpp)
// Names as labelled in the header.
#include "FreeFunction_1401e80.h"

// Reads a state from its name, ignoring case; a name that is not known gives Unknown, which still counts as a value.
OptionalTransactionState_1401e80 ParseTransactionState_1401e80(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, g_name1b0f278) == 0) {
        return TransactionState_1401e80::Started;
    }
    if (CompareNoCase_128eb20(a_name, g_name1b0f284) == 0) {
        return TransactionState_1401e80::Running;
    }
    if (CompareNoCase_128eb20(a_name, g_name1b0f290) == 0) {
        return TransactionState_1401e80::ClientDone;
    }
    if (CompareNoCase_128eb20(a_name, g_name1b0f2a0) == 0) {
        return TransactionState_1401e80::Stopped;
    }
    if (CompareNoCase_128eb20(a_name, g_name1b0f2b0) == 0) {
        return TransactionState_1401e80::Checking;
    }
    if (CompareNoCase_128eb20(a_name, g_name1b0f2c0) == 0) {
        return TransactionState_1401e80::Finished;
    }
    if (CompareNoCase_128eb20(a_name, g_name1b0f2cc) == 0) {
        return TransactionState_1401e80::Unsuccessful;
    }
    return TransactionState_1401e80::Unknown;
}
