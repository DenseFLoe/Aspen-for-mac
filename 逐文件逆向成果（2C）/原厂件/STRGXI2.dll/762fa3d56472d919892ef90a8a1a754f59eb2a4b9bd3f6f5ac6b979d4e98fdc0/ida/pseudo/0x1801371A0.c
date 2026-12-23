__int64 __fastcall sub_1801371A0(HANDLE TokenHandle, const CHAR *a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  struct _LUID Luid; // [rsp+30h] [rbp-28h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-20h] BYREF

  if ( !LookupPrivilegeValueA(nullptr, a2, &Luid) )
    return 0;
  NewState.Privileges[0].Luid = Luid;
  v6 = -(a3 != 0);
  v7 = 0;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Attributes = v6 & 2;
  if ( !AdjustTokenPrivileges(TokenHandle, false, &NewState, 0x10u, nullptr, nullptr) )
    return 0;
  LOBYTE(v7) = GetLastError() != 1300;
  return v7;
}
