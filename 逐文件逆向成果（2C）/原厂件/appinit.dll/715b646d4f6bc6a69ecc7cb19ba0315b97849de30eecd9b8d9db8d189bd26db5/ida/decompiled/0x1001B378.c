DWORD __cdecl sub_1001B378(LPSTR pObjectName)
{
  DWORD v1; // esi
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [esp+10h] [ebp-E4h] BYREF
  PACL NewAcl; // [esp+18h] [ebp-DCh] BYREF
  PSID v5; // [esp+1Ch] [ebp-D8h] BYREF
  PSID pSid; // [esp+20h] [ebp-D4h] BYREF
  PSID v7; // [esp+24h] [ebp-D0h] BYREF
  PSID v8; // [esp+28h] [ebp-CCh] BYREF
  PSID v9; // [esp+2Ch] [ebp-C8h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY v10; // [esp+30h] [ebp-C4h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY v11; // [esp+38h] [ebp-BCh] BYREF
  struct _EXPLICIT_ACCESS_A pListOfExplicitEntries[5]; // [esp+40h] [ebp-B4h] BYREF
  _BYTE pSecurityDescriptor[20]; // [esp+E0h] [ebp-14h] BYREF

  v9 = nullptr;
  v8 = nullptr;
  pSid = nullptr;
  v7 = nullptr;
  v5 = nullptr;
  NewAcl = nullptr;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v10.Value = 0;
  *(_WORD *)&v10.Value[4] = 768;
  *(_DWORD *)v11.Value = 0;
  *(_WORD *)&v11.Value[4] = 256;
  memset(pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &pSid) )
    goto LABEL_10;
  if ( !AllocateAndInitializeSid(&v10, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v7) )
    goto LABEL_10;
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, 0x221u, 0, 0, 0, 0, 0, 0, &v9) )
    goto LABEL_10;
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &v8) )
    goto LABEL_10;
  if ( !AllocateAndInitializeSid(&v11, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v5) )
    goto LABEL_10;
  memset(pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
  pListOfExplicitEntries[0].Trustee.ptstrName = (LPCH)v9;
  pListOfExplicitEntries[1].Trustee.ptstrName = (LPCH)v8;
  pListOfExplicitEntries[2].Trustee.ptstrName = (LPCH)pSid;
  pListOfExplicitEntries[3].Trustee.ptstrName = (LPCH)v7;
  pListOfExplicitEntries[4].Trustee.ptstrName = (LPCH)v5;
  pListOfExplicitEntries[0].grfAccessPermissions = 0x10000000;
  pListOfExplicitEntries[0].grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries[0].grfInheritance = 0;
  pListOfExplicitEntries[0].Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries[0].Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
  pListOfExplicitEntries[1].grfAccessPermissions = 0x10000000;
  pListOfExplicitEntries[1].grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries[1].grfInheritance = 0;
  pListOfExplicitEntries[1].Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries[1].Trustee.TrusteeType = TRUSTEE_IS_GROUP;
  pListOfExplicitEntries[2].grfAccessPermissions = 0x10000000;
  pListOfExplicitEntries[2].grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries[2].grfInheritance = 0;
  pListOfExplicitEntries[2].Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries[2].Trustee.TrusteeType = TRUSTEE_IS_COMPUTER;
  pListOfExplicitEntries[3].grfAccessPermissions = 0x10000000;
  pListOfExplicitEntries[3].grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries[3].grfInheritance = 0;
  pListOfExplicitEntries[3].Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries[3].Trustee.TrusteeType = TRUSTEE_IS_USER;
  pListOfExplicitEntries[4].grfAccessPermissions = 0x10000000;
  pListOfExplicitEntries[4].grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries[4].grfInheritance = 0;
  pListOfExplicitEntries[4].Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries[4].Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
  if ( SetEntriesInAclA(5u, pListOfExplicitEntries, nullptr, &NewAcl) != 0 )
    goto LABEL_10;
  if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u)
    && SetSecurityDescriptorDacl(pSecurityDescriptor, true, NewAcl, false) )
  {
    v1 = SetNamedSecurityInfoA(pObjectName, SE_FILE_OBJECT, 4u, nullptr, nullptr, NewAcl, nullptr);
  }
  else
  {
LABEL_10:
    v1 = 0xC8003006;
  }
  if ( v7 != nullptr )
    FreeSid(v7);
  if ( pSid != nullptr )
    FreeSid(pSid);
  if ( v9 != nullptr )
    FreeSid(v9);
  if ( v8 != nullptr )
    FreeSid(v8);
  if ( v5 != nullptr )
    FreeSid(v5);
  if ( NewAcl != nullptr )
    LocalFree(NewAcl);
  return v1;
}
