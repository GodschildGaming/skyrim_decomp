// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0x13d41d0 (unmapped/support/ServiceRequestBase_13d41d0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13d4330 ServiceRequestBase_13d41d0::HideRequestValue
// CI hash: 0x13d4330 ?HideRequestValue@ServiceRequestBase_13d41d0@@QEAAXPEBD@Z
#include "ServiceRequestBase_13d41d0_13d4330.h"

// Marks a field of the sent message whose value must not show in the log.
void ServiceRequestBase_13d41d0::HideRequestValue(const char* a_field)
{
    QuotedText quoted(g_quoteMark_1b588fc);
    NullCheckedLogForwarders::Wrap13d4c70(&quoted, a_field);
    quoted.Append_13d4d20(g_quoteMark_1b588fc, RecordUpdates::CountCharacters_128eb90(g_quoteMark_1b588fc));
    hiddenRequestValues.Add(FieldName(quoted.Get()));
}
