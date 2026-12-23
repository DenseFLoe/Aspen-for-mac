__int64 sub_1802E6670()
{
  HANDLE CurrentThread; // rax
  HANDLE CurrentProcess; // rax
  unsigned __int64 v3; // rcx
  void *v4; // rsp
  unsigned int i; // [rsp+60h] [rbp+0h] BYREF
  DWORD TokenInformationLength; // [rsp+64h] [rbp+4h] BYREF
  unsigned int v7; // [rsp+68h] [rbp+8h]
  LPVOID TokenInformation; // [rsp+70h] [rbp+10h]
  HANDLE TokenHandle; // [rsp+78h] [rbp+18h] BYREF
  PSID pSid2; // [rsp+80h] [rbp+20h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+88h] [rbp+28h] BYREF

  v7 = 0;
  TokenHandle = nullptr;
  TokenInformation = nullptr;
  TokenInformationLength = 0;
  i = 0;
  pSid2 = nullptr;
  pIdentifierAuthority.Value[0] = 0;
  pIdentifierAuthority.Value[1] = 0;
  pIdentifierAuthority.Value[2] = 0;
  pIdentifierAuthority.Value[3] = 0;
  pIdentifierAuthority.Value[4] = 0;
  pIdentifierAuthority.Value[5] = 5;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, false, &TokenHandle) )
  {
    if ( GetLastError() != 1008 )
      return 0;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      return 0;
  }
  if ( GetTokenInformation(TokenHandle, TokenGroups, nullptr, 0, &TokenInformationLength) )
    return 0;
  if ( GetLastError() != 122 )
    return 0;
  v3 = TokenInformationLength + 15LL;
  if ( v3 <= TokenInformationLength )
    v3 = 0xFFFFFFFFFFFFFF0LL;
  v4 = alloca(v3 & 0xFFFFFFFFFFFFFFF0uLL);
  TokenInformation = &i;
  if ( &i == nullptr )
    return 0;
  if ( !GetTokenInformation(TokenHandle, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    return 0;
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &pSid2) )
    return 0;
  v7 = 0;
  for ( i = 0; i < *(_DWORD *)TokenInformation; ++i )
  {
    if ( EqualSid(*((PSID *)TokenInformation + 2 * i + 1), pSid2) )
    {
      v7 = 1;
      break;
    }
  }
  FreeSid(pSid2);
  return v7;
}
