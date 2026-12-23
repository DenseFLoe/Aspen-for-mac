int __cdecl sub_10199D40(_DWORD *a1)
{
  DWORD Src; // [esp+0h] [ebp-10h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-4h]

  SystemTimeAsFileTime.dwHighDateTime = 0;
  v4 = 0;
  Src = GetCurrentProcessId();
  SystemTimeAsFileTime.dwLowDateTime = GetCurrentThreadId();
  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime.dwHighDateTime);
  return sub_1016DBA0(a1, &Src, 0x10u, 0);
}
