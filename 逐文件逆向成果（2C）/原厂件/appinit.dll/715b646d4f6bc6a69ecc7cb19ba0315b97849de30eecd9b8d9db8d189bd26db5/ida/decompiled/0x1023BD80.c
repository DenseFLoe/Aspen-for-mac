DWORD sub_1023BD80()
{
  DWORD result; // eax
  struct _SYSTEM_INFO SystemInfo; // [esp+0h] [ebp-24h] BYREF

  GetSystemInfo(&SystemInfo);
  result = SystemInfo.dwNumberOfProcessors;
  if ( SystemInfo.dwNumberOfProcessors == 0 )
    return 1;
  return result;
}
