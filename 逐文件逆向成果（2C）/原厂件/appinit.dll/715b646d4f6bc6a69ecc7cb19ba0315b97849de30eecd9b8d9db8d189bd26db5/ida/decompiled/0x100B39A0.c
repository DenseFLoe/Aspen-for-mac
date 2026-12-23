BOOL __cdecl sub_100B39A0(HANDLE TokenHandle, LPCSTR lpName, int a3)
{
  struct _TOKEN_PRIVILEGES NewState; // [esp+4h] [ebp-18h] BYREF
  struct _LUID Luid; // [esp+14h] [ebp-8h] BYREF

  if ( LookupPrivilegeValueA(nullptr, lpName, &Luid)
    && (NewState.Privileges[0].Luid = Luid,
        NewState.Privileges[0].Attributes = a3 != 0 ? 2 : 0,
        NewState.PrivilegeCount = 1,
        AdjustTokenPrivileges(TokenHandle, false, &NewState, 0x10u, nullptr, nullptr)) )
  {
    return GetLastError() != 1300;
  }
  else
  {
    return false;
  }
}
