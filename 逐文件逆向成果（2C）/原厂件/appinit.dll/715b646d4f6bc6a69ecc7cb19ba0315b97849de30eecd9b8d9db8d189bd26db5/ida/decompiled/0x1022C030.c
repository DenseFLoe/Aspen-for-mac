char __cdecl sub_1022C030(_DWORD *a1)
{
  struct _EXPLICIT_ACCESS_A pListOfExplicitEntries; // [esp+0h] [ebp-3Ch] BYREF
  DWORD v3; // [esp+20h] [ebp-1Ch]
  PACL NewAcl; // [esp+24h] [ebp-18h] BYREF
  PSID pSid; // [esp+28h] [ebp-14h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [esp+2Ch] [ebp-10h]
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [esp+30h] [ebp-Ch] BYREF

  pSid = nullptr;
  pSecurityDescriptor = nullptr;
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
  v3 = SetEntriesInAclA(1u, &pListOfExplicitEntries, nullptr, &NewAcl);
  if ( v3 != 0 )
    return 0;
  pSecurityDescriptor = LocalAlloc(0x40u, 0x14u);
  if ( pSecurityDescriptor == nullptr )
    return 0;
  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
    return 0;
  if ( !SetSecurityDescriptorDacl(pSecurityDescriptor, true, NewAcl, false) )
    return 0;
  *a1 = 12;
  a1[1] = pSecurityDescriptor;
  a1[2] = 0;
  return 1;
}
