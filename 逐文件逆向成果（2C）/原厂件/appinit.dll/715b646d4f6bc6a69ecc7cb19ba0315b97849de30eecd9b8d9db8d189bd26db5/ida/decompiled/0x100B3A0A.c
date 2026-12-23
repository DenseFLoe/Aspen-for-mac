BOOL __cdecl sub_100B3A0A(LPSTR pObjectName)
{
  BOOL v1; // ebx
  HANDLE CurrentProcess; // eax
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [esp+4h] [ebp-10h] BYREF
  PSID pSid; // [esp+Ch] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+10h] [ebp-4h] BYREF

  v1 = false;
  TokenHandle = nullptr;
  pSid = nullptr;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    if ( sub_1001A3C9(pObjectName) != 0 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 0x20u, &TokenHandle)
        && !sub_100B39A0(TokenHandle, "SeTakeOwnershipPrivilege", 1)
        && SetNamedSecurityInfoA(pObjectName, SE_FILE_OBJECT, 1u, pSid, nullptr, nullptr, nullptr) == 0
        && sub_100B39A0(TokenHandle, "SeTakeOwnershipPrivilege", 0) )
      {
        v1 = sub_1001A3C9(pObjectName) == 0;
      }
    }
    else
    {
      v1 = true;
    }
  }
  if ( pSid != nullptr )
    FreeSid(pSid);
  if ( TokenHandle != nullptr )
    CloseHandle(TokenHandle);
  return v1;
}
