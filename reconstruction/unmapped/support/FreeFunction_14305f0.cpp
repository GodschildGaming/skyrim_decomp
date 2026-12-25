// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14305f0 ParseLoginState_14305f0
// CI hash: 0x14305f0 ?ParseLoginState_14305f0@@YA?AW4LoginState14305f0@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_14305f0.h"

// Finds the state with the given name, ignoring case.
LoginState14305f0 ParseLoginState_14305f0(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kBasicName_1b116e8) == 0)
    {
        return LoginState14305f0::Basic;
    }
    if (CompareNoCase_128eb20(a_name, kAnonymousAccountName_1b14be8) == 0)
    {
        return LoginState14305f0::AnonymousAccount;
    }
    if (CompareNoCase_128eb20(a_name, kLegalDocumentsName_1b14c00) == 0)
    {
        return LoginState14305f0::LegalDocuments;
    }
    if (CompareNoCase_128eb20(a_name, kFactorRequiredName_1b14c10) == 0)
    {
        return LoginState14305f0::FactorRequired;
    }
    if (CompareNoCase_128eb20(a_name, kFactorName_1b14c20) == 0)
    {
        return LoginState14305f0::Factor;
    }
    if (CompareNoCase_128eb20(a_name, kHighSecurityName_1b14c28) == 0)
    {
        return LoginState14305f0::HighSecurity;
    }
    if (CompareNoCase_128eb20(a_name, kGracePeriodName_1b14c38) == 0)
    {
        return LoginState14305f0::GracePeriod;
    }
    if (CompareNoCase_128eb20(a_name, kDeviceVerificationName_1b14c48) == 0)
    {
        return LoginState14305f0::DeviceVerification;
    }
    if (CompareNoCase_128eb20(a_name, kSecurityQuestionsName_1b14c60) == 0)
    {
        return LoginState14305f0::SecurityQuestions;
    }
    if (CompareNoCase_128eb20(a_name, kBillingDetailsName_1b14c78) == 0)
    {
        return LoginState14305f0::BillingDetails;
    }
    if (CompareNoCase_128eb20(a_name, kParentalConsentName_1b14c88) == 0)
    {
        return LoginState14305f0::ParentalConsent;
    }
    return LoginState14305f0::Unknown;
}
