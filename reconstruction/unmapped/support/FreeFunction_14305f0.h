// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ParseLoginState_14305f0, CompareNoCase_128eb20, a_name, a_lhs, a_rhs: GUESS(low)
// LoginState14305f0, LoginState14305f0::Unknown, LoginState14305f0::Basic, LoginState14305f0::AnonymousAccount, LoginState14305f0::LegalDocuments, LoginState14305f0::FactorRequired, LoginState14305f0::Factor, LoginState14305f0::HighSecurity, LoginState14305f0::GracePeriod, LoginState14305f0::DeviceVerification, LoginState14305f0::SecurityQuestions, LoginState14305f0::BillingDetails, LoginState14305f0::ParentalConsent: GUESS(low); after the meaning of the names they are parsed from
// kBasicName_1b116e8, kAnonymousAccountName_1b14be8, kLegalDocumentsName_1b14c00, kFactorRequiredName_1b14c10, kFactorName_1b14c20, kHighSecurityName_1b14c28, kGracePeriodName_1b14c38, kDeviceVerificationName_1b14c48, kSecurityQuestionsName_1b14c60, kBillingDetailsName_1b14c78, kParentalConsentName_1b14c88: GUESS(low)
#pragma once

// What the account service asks of a login. The numbers are the library's own.
enum class LoginState14305f0
{
    Unknown = 0,
    Basic = 1,
    AnonymousAccount = 2,
    LegalDocuments = 3,
    FactorRequired = 4,
    Factor = 5,
    HighSecurity = 6,
    GracePeriod = 7,
    DeviceVerification = 8,
    SecurityQuestions = 9,
    BillingDetails = 10,
    ParentalConsent = 11
};

// The name of each state in the service's answers.
extern const char kBasicName_1b116e8[];  // data at 0x1b116e8
extern const char kAnonymousAccountName_1b14be8[];  // data at 0x1b14be8
extern const char kLegalDocumentsName_1b14c00[];  // data at 0x1b14c00
extern const char kFactorRequiredName_1b14c10[];  // data at 0x1b14c10
extern const char kFactorName_1b14c20[];  // data at 0x1b14c20
extern const char kHighSecurityName_1b14c28[];  // data at 0x1b14c28
extern const char kGracePeriodName_1b14c38[];  // data at 0x1b14c38
extern const char kDeviceVerificationName_1b14c48[];  // data at 0x1b14c48
extern const char kSecurityQuestionsName_1b14c60[];  // data at 0x1b14c60
extern const char kBillingDetailsName_1b14c78[];  // data at 0x1b14c78
extern const char kParentalConsentName_1b14c88[];  // data at 0x1b14c88

// Compares two texts without regard to case; zero means that they are equal.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20

LoginState14305f0 ParseLoginState_14305f0(const char* a_name);  // compared: 0x14305f0
