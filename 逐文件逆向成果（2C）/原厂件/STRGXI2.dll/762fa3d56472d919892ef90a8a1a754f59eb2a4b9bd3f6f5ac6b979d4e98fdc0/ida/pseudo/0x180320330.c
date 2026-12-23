char __fastcall sub_180320330(__int64 a1)
{
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-68h]
  PSID pSid; // [rsp+70h] [rbp-58h] BYREF
  PACL NewAcl; // [rsp+78h] [rbp-50h] BYREF
  struct _EXPLICIT_ACCESS_A pListOfExplicitEntries; // [rsp+80h] [rbp-48h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+B0h] [rbp-18h] BYREF

  pSid = nullptr;
  pIdentifierAuthority.Value[0] = 0;
  pIdentifierAuthority.Value[1] = 0;
  pIdentifierAuthority.Value[2] = 0;
  pIdentifierAuthority.Value[3] = 0;
  pIdentifierAuthority.Value[4] = 0;
  pIdentifierAuthority.Value[5] = 1;
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &pSid) )
    return 0;
  memset(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
  pListOfExplicitEntries.grfAccessPermissions = 0x1FFFFF;
  pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries.grfInheritance = 0;
  pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
  pListOfExplicitEntries.Trustee.ptstrName = (LPCH)pSid;
  NewAcl = nullptr;
  if ( SetEntriesInAclA(1u, &pListOfExplicitEntries, nullptr, &NewAcl) != 0 )
    return 0;
  pSecurityDescriptor = LocalAlloc(0x40u, 0x28u);
  if ( pSecurityDescriptor == nullptr )
    return 0;
  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
    return 0;
  if ( !SetSecurityDescriptorDacl(pSecurityDescriptor, true, NewAcl, false) )
    return 0;
  *(_DWORD *)a1 = 24;
  *(_QWORD *)(a1 + 8) = pSecurityDescriptor;
  *(_DWORD *)(a1 + 16) = 0;
  return 1;
}
