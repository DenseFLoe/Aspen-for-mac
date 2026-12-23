__int64 __fastcall sub_180207650(LPSTR pObjectName)
{
  unsigned int v1; // ebx
  BOOL v3; // edi
  DWORD v4; // eax
  HANDLE CurrentProcess; // rax
  HANDLE v6; // rsi
  HANDLE v7; // rsi
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  PACL NewAcl; // [rsp+68h] [rbp-98h] BYREF
  PSID psidOwner; // [rsp+70h] [rbp-90h] BYREF
  struct _LUID Luid; // [rsp+78h] [rbp-88h] BYREF
  PSID pSid; // [rsp+80h] [rbp-80h] BYREF
  struct _EXPLICIT_ACCESS_A pListOfExplicitEntries; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+C0h] [rbp-40h]
  __int64 v16; // [rsp+C4h] [rbp-3Ch]
  int v17; // [rsp+DCh] [rbp-24h]
  int v18; // [rsp+E0h] [rbp-20h]
  PSID v19; // [rsp+E8h] [rbp-18h]
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+F0h] [rbp-10h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY v21; // [rsp+F8h] [rbp-8h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+100h] [rbp+0h] BYREF

  v1 = 0;
  v3 = false;
  TokenHandle = nullptr;
  psidOwner = nullptr;
  pSid = nullptr;
  NewAcl = nullptr;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 256;
  *(_DWORD *)v21.Value = 0;
  *(_WORD *)&v21.Value[4] = 1280;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &pSid)
    && AllocateAndInitializeSid(&v21, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &psidOwner) )
  {
    RtlZeroMemory(&pListOfExplicitEntries, 96);
    pListOfExplicitEntries.Trustee.ptstrName = (LPCH)pSid;
    pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
    v19 = psidOwner;
    *(_QWORD *)&pListOfExplicitEntries.grfAccessMode = 2;
    pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
    pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    v15 = 0x10000000;
    v16 = 2;
    v17 = 0;
    v18 = 2;
    if ( SetEntriesInAclA(2u, &pListOfExplicitEntries, nullptr, &NewAcl) == 0 )
    {
      v4 = SetNamedSecurityInfoA(pObjectName, SE_FILE_OBJECT, 4u, nullptr, nullptr, NewAcl, nullptr);
      if ( v4 != 0 )
      {
        if ( v4 == 5 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 0x20u, &TokenHandle) )
          {
            v6 = TokenHandle;
            if ( LookupPrivilegeValueA(nullptr, aSetakeownershi_1, &Luid) )
            {
              NewState.Privileges[0].Luid = Luid;
              NewState.PrivilegeCount = 1;
              NewState.Privileges[0].Attributes = 2;
              if ( AdjustTokenPrivileges(v6, false, &NewState, 0x10u, nullptr, nullptr)
                && GetLastError() != 1300
                && SetNamedSecurityInfoA(pObjectName, SE_FILE_OBJECT, 1u, psidOwner, nullptr, nullptr, nullptr) == 0 )
              {
                v7 = TokenHandle;
                if ( LookupPrivilegeValueA(nullptr, aSetakeownershi_2, &Luid) )
                {
                  NewState.Privileges[0].Luid = Luid;
                  NewState.PrivilegeCount = 1;
                  NewState.Privileges[0].Attributes = 0;
                  if ( AdjustTokenPrivileges(v7, false, &NewState, 0x10u, nullptr, nullptr) && GetLastError() != 1300 )
                    v3 = SetNamedSecurityInfoA(pObjectName, SE_FILE_OBJECT, 4u, nullptr, nullptr, NewAcl, nullptr) == 0;
                }
              }
            }
          }
        }
      }
      else
      {
        v3 = true;
      }
    }
  }
  if ( psidOwner != nullptr )
    FreeSid(psidOwner);
  if ( pSid != nullptr )
    FreeSid(pSid);
  if ( NewAcl != nullptr )
    LocalFree(NewAcl);
  if ( TokenHandle != nullptr )
    CloseHandle(TokenHandle);
  LOBYTE(v1) = v3;
  return v1;
}
